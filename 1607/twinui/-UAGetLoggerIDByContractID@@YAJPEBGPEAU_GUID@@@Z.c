/*
 * XREFs of ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z @ 0x1800322BC
 * Callers:
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x18003194C (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 *     ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x1805883E0 (-IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z.c)
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x180589238 (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall UAGetLoggerIDByContractID(char *a1, struct _GUID *a2)
{
  wchar_t **v3; // rax
  unsigned int v5; // ebx
  wchar_t *v6; // r8
  int v7; // edx
  int v8; // ecx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = &off_18077A060;
  v5 = -2147467259;
  *a2 = GUID_NULL;
  do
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
    {
      v5 = 0;
      *a2 = *(struct _GUID *)v3[1];
      return v5;
    }
    v3 += 2;
  }
  while ( v3 != (wchar_t **)&unk_18077A0B0 );
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE2,
    (unsigned int)"internal\\shell\\private\\inc\\uem.h",
    (const char *)0x80004005LL,
    v10);
  return v5;
}
