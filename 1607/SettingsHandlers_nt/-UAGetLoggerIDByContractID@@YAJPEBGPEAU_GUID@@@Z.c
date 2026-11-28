/*
 * XREFs of ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z @ 0x18028BD44
 * Callers:
 *     ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x18028A900 (-IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z.c)
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x18028D05C (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x18028EAFC (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall UAGetLoggerIDByContractID(char *a1, struct _GUID *a2)
{
  wchar_t **v3; // rax
  unsigned int v5; // ebx
  wchar_t *v6; // r8
  int v7; // edx
  int v8; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = &off_180445C50;
  v5 = -2147467259;
  *a2 = GUID_NULL;
  while ( 1 )
  {
    v6 = *v3;
    do
    {
      v7 = *(wchar_t *)((char *)v6 + a1 - (char *)*v3);
      v8 = *v6 - v7;
      if ( v8 )
        break;
      ++v6;
    }
    while ( v7 );
    if ( !v8 )
      break;
    v3 += 2;
    if ( v3 == &off_180445CA0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE2,
        (__int64)"internal\\shell\\private\\inc\\uem.h",
        (const char *)0x80004005LL);
      return v5;
    }
  }
  v5 = 0;
  *a2 = *(struct _GUID *)v3[1];
  return v5;
}
