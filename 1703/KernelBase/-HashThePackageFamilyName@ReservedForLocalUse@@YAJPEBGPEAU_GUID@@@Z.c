/*
 * XREFs of ?HashThePackageFamilyName@ReservedForLocalUse@@YAJPEBGPEAU_GUID@@@Z @ 0x1800C942C
 * Callers:
 *     ProductIdFromPackageFamilyName @ 0x1800CA740 (ProductIdFromPackageFamilyName.c)
 * Callees:
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x18001E040 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18001E0CC (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x18001E1A0 (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x18001E258 (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x18001E288 (--_GCryptoProvider@Common@@QEAAPEAXI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

int __fastcall ReservedForLocalUse::HashThePackageFamilyName(
        PCWSTR SourceString,
        unsigned __int16 *a2,
        struct _GUID *a3)
{
  NTSTATUS v4; // eax
  int started; // eax
  int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  _UNICODE_STRING UniDest; // [rsp+20h] [rbp-30h] BYREF
  int Length; // [rsp+30h] [rbp-20h] BYREF
  PWCH Buffer; // [rsp+38h] [rbp-18h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  PVOID P; // [rsp+70h] [rbp+20h] BYREF

  RtlInitUnicodeString(&DestinationString, SourceString);
  v4 = RtlDowncaseUnicodeString(&UniDest, &DestinationString, 1u);
  if ( v4 < 0 )
    return v4 | 0x10000000;
  P = 0LL;
  started = Common::CryptoProvider::Create((struct Common::CryptoProvider **)&P);
  v7 = started;
  if ( started >= 0 )
  {
    started = Common::CryptoProvider::StartDigest((Common::CryptoProvider *)P);
    v7 = started;
    if ( started >= 0 )
    {
      Length = UniDest.Length;
      Buffer = UniDest.Buffer;
      started = Common::CryptoProvider::DigestData(
                  (Common::CryptoProvider *)P,
                  (const struct Common::COMMON_BYTES *)&Length,
                  v9,
                  v10,
                  *(int *)&UniDest.Length);
      v7 = started;
      if ( started >= 0 )
      {
        started = Common::CryptoProvider::GetDigest((Common::CryptoProvider *)P, (struct Common::COMMON_BYTES *)&Length);
        v7 = started;
        if ( started >= 0 )
        {
          v7 = 0;
          *(_OWORD *)a2 = *(_OWORD *)Buffer;
          goto LABEL_13;
        }
        v8 = 167LL;
      }
      else
      {
        v8 = 165LL;
      }
    }
    else
    {
      v8 = 163LL;
    }
  }
  else
  {
    v8 = 162LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v8,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\productidinternal.cpp",
    (const char *)(unsigned int)started);
LABEL_13:
  if ( P )
    Common::CryptoProvider::`scalar deleting destructor'(P);
  return v7;
}
