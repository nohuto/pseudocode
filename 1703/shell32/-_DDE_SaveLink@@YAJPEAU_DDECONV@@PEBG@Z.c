/*
 * XREFs of ?_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z @ 0x180430E14
 * Callers:
 *     ?DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18042E110 (-DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     PathQualifyDef @ 0x1800F7388 (PathQualifyDef.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _DDE_SaveLink(const WCHAR *a1, const unsigned __int16 *a2)
{
  __int64 v3; // rdx
  WCHAR *v4; // rax
  int v5; // ecx
  __int64 v6; // rax
  WCHAR *v7; // rcx
  __int64 v8; // rbx
  char *v9; // rax
  WCHAR v10; // r8
  WCHAR *v11; // rax
  __int64 v13; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPathOut[264]; // [rsp+30h] [rbp-228h] BYREF

  PathCchCombine(pszPathOut, 0x104uLL, a1 + 24, a2);
  v3 = 260LL;
  v4 = pszPathOut;
  do
  {
    if ( !*v4 )
      break;
    ++v4;
    --v3;
  }
  while ( v3 );
  v5 = -2147024809;
  if ( v3 )
  {
    v5 = 0;
    v6 = 260 - v3;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v5 >= 0 )
  {
    v7 = &pszPathOut[v6];
    v8 = 260 - v6;
    if ( 260 != v6 )
    {
      v3 = 2147483646LL;
      v9 = (char *)((char *)L".lnk" - (char *)v7);
      do
      {
        if ( !v3 )
          break;
        v10 = *(WCHAR *)((char *)v7 + (_QWORD)v9);
        if ( !v10 )
          break;
        *v7 = v10;
        --v3;
        ++v7;
        --v8;
      }
      while ( v8 );
    }
    v11 = v7 - 1;
    if ( v8 )
      v11 = v7;
    *v11 = 0;
  }
  PathQualifyDef((char *)pszPathOut, v3, 0LL, 0);
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 5))(
         *((_QWORD *)a1 + 5),
         &GUID_0000010b_0000_0000_c000_000000000046,
         &v13) >= 0 )
  {
    (*(void (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v13 + 48LL))(v13, pszPathOut, 1LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return 0LL;
}
