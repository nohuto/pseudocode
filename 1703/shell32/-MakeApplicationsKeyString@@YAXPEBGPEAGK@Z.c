/*
 * XREFs of ?MakeApplicationsKeyString@@YAXPEBGPEAGK@Z @ 0x1800068A0
 * Callers:
 *     ?_InitSource@CAssocApplicationElement@@MEAAJXZ @ 0x1800089B0 (-_InitSource@CAssocApplicationElement@@MEAAJXZ.c)
 *     ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z @ 0x1800C2740 (-OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?_PathAppend@@YAHPEBG0PEAG_K@Z @ 0x1800083FC (-_PathAppend@@YAHPEBG0PEAG_K@Z.c)
 */

void __fastcall MakeApplicationsKeyString(
        const unsigned __int16 *a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int16 *v6; // rdx
  __int64 v7; // rax
  int v8; // edx
  __int64 v9; // r8
  unsigned __int16 *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  char *v13; // r8
  unsigned __int16 v14; // r9
  unsigned __int16 *v15; // rax

  if ( _PathAppend(L"Applications", a1, a2, a4) && !*PathFindExtensionW(a1) )
  {
    v6 = a2;
    v7 = 260LL;
    do
    {
      if ( !*v6 )
        break;
      ++v6;
      --v7;
    }
    while ( v7 );
    v8 = -2147024809;
    if ( v7 )
    {
      v8 = 0;
      v9 = 260 - v7;
    }
    else
    {
      v9 = 0LL;
    }
    if ( v8 >= 0 )
    {
      v10 = &a2[v9];
      v11 = 260 - v9;
      if ( 260 != v9 )
      {
        v12 = 2147483646LL;
        v13 = (char *)((char *)L".exe" - (char *)v10);
        do
        {
          if ( !v12 )
            break;
          v14 = *(unsigned __int16 *)((char *)v10 + (_QWORD)v13);
          if ( !v14 )
            break;
          *v10 = v14;
          --v12;
          ++v10;
          --v11;
        }
        while ( v11 );
      }
      v15 = v10 - 1;
      if ( v11 )
        v15 = v10;
      *v15 = 0;
    }
  }
}
