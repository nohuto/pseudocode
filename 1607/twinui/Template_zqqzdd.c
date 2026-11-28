/*
 * XREFs of Template_zqqzdd @ 0x1803EF69C
 * Callers:
 *     ?_SetErrorLocationAndLog@CBadgeXMLParser@@AEAAXPEAUIXmlReader@@J@Z @ 0x1803EF570 (-_SetErrorLocationAndLog@CBadgeXMLParser@@AEAAXPEAUIXmlReader@@J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zqqzdd(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        int a4,
        char a5,
        const wchar_t *a6,
        char a7,
        char a8)
{
  __int64 v8; // rcx
  int v9; // edx
  __int64 v10; // rax
  int v11; // r9d
  const wchar_t *v12; // r10
  const wchar_t *v13; // rax
  bool v14; // zf
  const wchar_t *v16; // [rsp+20h] [rbp-39h] BYREF
  int v17; // [rsp+28h] [rbp-31h]
  int v18; // [rsp+2Ch] [rbp-2Dh]
  int *v19; // [rsp+30h] [rbp-29h]
  __int64 v20; // [rsp+38h] [rbp-21h]
  char *v21; // [rsp+40h] [rbp-19h]
  __int64 v22; // [rsp+48h] [rbp-11h]
  const wchar_t *v23; // [rsp+50h] [rbp-9h]
  int v24; // [rsp+58h] [rbp-1h]
  int v25; // [rsp+5Ch] [rbp+3h]
  char *v26; // [rsp+60h] [rbp+7h]
  __int64 v27; // [rsp+68h] [rbp+Fh]
  char *v28; // [rsp+70h] [rbp+17h]
  __int64 v29; // [rsp+78h] [rbp+1Fh]
  int v30; // [rsp+B8h] [rbp+5Fh] BYREF

  v30 = a4;
  v8 = -1LL;
  v9 = 10;
  if ( a3 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a3[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10;
  }
  v17 = v11;
  v12 = L"NULL";
  v18 = 0;
  v13 = L"NULL";
  v20 = 4LL;
  if ( a3 )
    v13 = a3;
  v22 = 4LL;
  v16 = v13;
  v19 = &v30;
  v21 = &a5;
  v14 = a6 == 0LL;
  if ( a6 )
  {
    do
      ++v8;
    while ( a6[v8] );
    v9 = 2 * v8 + 2;
    v14 = a6 == 0LL;
  }
  if ( !v14 )
    v12 = a6;
  v24 = v9;
  v23 = v12;
  v26 = &a7;
  v25 = 0;
  v28 = &a8;
  v27 = 4LL;
  v29 = 4LL;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &ImmersiveShell_Badge_ParseXML_Error,
           6u,
           (PEVENT_DATA_DESCRIPTOR)&v16);
}
