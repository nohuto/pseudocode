/*
 * XREFs of WPP_SF_sqSd @ 0x18013265C
 * Callers:
 *     ?ProgressChanged@CLPInstallProgressHandler@@UEAAJPEBGI@Z @ 0x18012B210 (-ProgressChanged@CLPInstallProgressHandler@@UEAAJPEBGI@Z.c)
 *     ?SetSpellCheckerOptionItemValue@CTextServicesData@@QEAAJPEBGE@Z @ 0x18013933C (-SetSpellCheckerOptionItemValue@CTextServicesData@@QEAAJPEBGE@Z.c)
 *     ?_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18016F134 (-_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_sqSd(TRACEHANDLE LoggerHandle, USHORT a2, const GUID *a3, const char *a4, ...)
{
  __int64 v4; // r10
  __int64 v7; // rax
  __int64 v8; // rax
  const HSTRING__ *v9; // rdx
  __int64 v10; // r10
  const char *v11; // rcx
  __int64 v13; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  const HSTRING__ *v15; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v13 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, const HSTRING__ *);
  v4 = -1LL;
  if ( v15 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *((_WORD *)v15 + v7) );
    v8 = v7 + 1;
  }
  else
  {
    v8 = 5LL;
  }
  v9 = &stru_1803445C0;
  if ( v15 )
    v9 = v15;
  if ( a4 )
  {
    do
      ++v4;
    while ( a4[v4] );
    v10 = v4 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  v11 = "NULL";
  if ( a4 )
    v11 = a4;
  return TraceMessage(LoggerHandle, 0x2Bu, a3, a2, v11, v10, va, 8LL, v9, 2 * v8, va1, 4LL, 0LL);
}
