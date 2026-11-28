/*
 * XREFs of ?UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z @ 0x1802EBA80
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800E32D0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800E5D00 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ @ 0x1800E4A9C (-Step@-$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ.c)
 *     ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x1800EA9E4 (-AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z.c)
 */

void __fastcall CChangeNotify::UpdateSpecialAlias(CChangeNotify *this, int a2)
{
  int *v3; // rbx
  int v5; // edi
  int v6; // r9d
  int v7; // r10d
  _DWORD *v8; // rax
  char *v9; // [rsp+20h] [rbp-18h] BYREF
  _DWORD *v10; // [rsp+28h] [rbp-10h]

  v3 = (int *)&unk_1806143AC;
  v5 = 0;
  do
  {
    if ( a2 == *(v3 - 1) || a2 == *v3 )
    {
      v10 = 0LL;
      v9 = (char *)this + 80;
      while ( (unsigned int)CLinkedWalk<CAnyAlias>::Step((__int64)&v9) )
      {
        v8 = v10;
        if ( v10 )
          v8 = v10 + 2;
        if ( v8 && v8[28] && v7 == v8[29] && v6 == v8[30] )
          goto LABEL_14;
      }
      v8 = 0LL;
LABEL_14:
      if ( v8 )
      {
        v8[28] = 0;
        if ( !v8[21] )
          v8[10] = 1;
      }
      CChangeNotify::AddSpecialAlias(this, *v3, *(v3 - 1), v3[1]);
    }
    ++v5;
    v3 += 3;
  }
  while ( (unsigned __int64)v5 < 5 );
}
