/*
 * XREFs of ?StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z @ 0x180072878
 * Callers:
 *     ?PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x1800727C4 (-PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 * Callees:
 *     sub_18007292C @ 0x18007292C (sub_18007292C.c)
 */

__int64 __fastcall StringCchCopyExA(char *a1, unsigned __int64 a2, const char *a3, char **a4, unsigned __int64 *a5)
{
  int v5; // r8d
  unsigned __int64 v6; // rbx
  char *v7; // rdi
  int v9; // eax
  const char *v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = a3;
  v5 = 0;
  v6 = a2;
  v7 = a1;
  if ( a2 - 1 > 0x7FFFFFFE )
    v5 = -2147024809;
  if ( v5 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    if ( a2 )
    {
      v11 = 0LL;
      v9 = sub_18007292C((_DWORD)a1, a2, (unsigned int)&v11, (unsigned int)"\\", 2147483646LL);
      v7 = &v7[(_QWORD)v11];
      v5 = v9;
      v6 -= (unsigned __int64)v11;
      if ( (int)(v9 + 0x80000000) >= 0 && v9 != -2147024774 )
        return (unsigned int)v5;
    }
    else
    {
      if ( !a1 )
        return (unsigned int)-2147024809;
      v5 = -2147024774;
    }
    if ( a4 )
      *a4 = v7;
    if ( a5 )
      *a5 = v6;
  }
  return (unsigned int)v5;
}
