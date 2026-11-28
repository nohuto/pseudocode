/*
 * XREFs of ?SerializeCapabilitiesAndAttributes@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800BD714
 * Callers:
 *     ?SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800BD878 (-SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z.c)
 * Callees:
 *     ?SetValue@RegistryKey@Common@@QEAAJPEBGPEBXKK@Z @ 0x180002560 (-SetValue@RegistryKey@Common@@QEAAJPEBGPEBXKK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800227D4 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     IsValidSid @ 0x18005CDC0 (IsValidSid.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 */

__int64 __fastcall AppXMiniRepository::SerializeCapabilitiesAndAttributes(
        AppXMiniRepository *this,
        HKEY *a2,
        struct _SID_AND_ATTRIBUTES *const a3,
        unsigned int a4)
{
  __int64 v5; // rsi
  BYTE *v7; // rbx
  LSTATUS v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  unsigned int v11; // r14d
  DWORD v12; // ebp
  struct _SID_AND_ATTRIBUTES *v13; // rdi
  ULONG v14; // eax
  __int64 v15; // r9
  char *v16; // r14
  size_t v17; // rdi
  DWORD Attributes; // eax
  DWORD *v19; // r14
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  void *v22; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v23; // [rsp+78h] [rbp+20h] BYREF

  v22 = this;
  v5 = a4;
  v23 = a4;
  v7 = 0LL;
  v8 = Common::RegistryKey::SetValue(a2, L"CapabilityCount", (const BYTE *)&v23, 4u, 4u);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( !(_DWORD)v5 )
      goto LABEL_16;
    v11 = 0;
    v12 = 4 * v5;
    v13 = a3;
    do
    {
      if ( !IsValidSid(v13->Sid) )
      {
        v9 = -2147023559;
        goto LABEL_17;
      }
      v14 = RtlLengthSid(v13->Sid);
      ++v11;
      ++v13;
      v12 += v14;
    }
    while ( v11 < (unsigned int)v5 );
    v22 = 0LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)v12, &v22);
    v7 = (BYTE *)v22;
    if ( !v22 )
    {
      v9 = -2147024882;
      v10 = 301LL;
      v15 = 2147942414LL;
      goto LABEL_15;
    }
    v16 = (char *)v22;
    do
    {
      v17 = RtlLengthSid(a3->Sid);
      memcpy_0(v16, a3->Sid, v17);
      Attributes = a3->Attributes;
      ++a3;
      v19 = (DWORD *)&v16[v17];
      *v19 = Attributes;
      v16 = (char *)(v19 + 1);
      --v5;
    }
    while ( v5 );
    v8 = Common::RegistryKey::SetValue(a2, L"CapabilitySids", v7, v12, 3u);
    v9 = v8;
    if ( v8 >= 0 )
    {
LABEL_16:
      v9 = 0;
      goto LABEL_17;
    }
    v10 = 314LL;
  }
  else
  {
    v10 = 289LL;
  }
  v15 = (unsigned int)v8;
LABEL_15:
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v10,
    (__int64)"base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
    (const char *)v15);
LABEL_17:
  Common::GlobalHeap::Free(v7);
  return v9;
}
