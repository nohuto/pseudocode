/*
 * XREFs of ?RealMessage@CLayoutFolderCB@@UEAAJI_K_J@Z @ 0x18033E150
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeClient@CLayoutFolderCB@@IEAAJXZ @ 0x18033FA94 (-_InitializeClient@CLayoutFolderCB@@IEAAJXZ.c)
 */

__int64 __fastcall CLayoutFolderCB::RealMessage(CLayoutFolderCB *this, int a2, __int64 a3, __int64 a4)
{
  int v6; // edx
  char *v7; // r8

  if ( a2 == 63 )
  {
    v7 = *(char **)(*((_QWORD *)this + 13) + 2816LL);
    if ( v7 )
      return StringCchCopyW((char *)(a4 + 520), 260LL, v7);
    else
      return 2147500033LL;
  }
  else if ( a2 == 100 )
  {
    v6 = CLayoutFolderCB::_InitializeClient(this);
    if ( (int)(v6 + 0x80000000) >= 0 && v6 != -2147467263 )
      *(_DWORD *)a4 = 1;
    return 0LL;
  }
  else
  {
    return 2147500037LL;
  }
}
