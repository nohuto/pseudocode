/*
 * XREFs of ?RealMessage@CLayoutFolderCB@@UEAAJI_K_J@Z @ 0x1800439C0
 * Callers:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800B9F60 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLayoutFolderCB::RealMessage(CLayoutFolderCB *this, int a2, __int64 a3, __int64 a4)
{
  const unsigned __int16 *v5; // r8

  if ( a2 == 100 )
    return CLayoutFolderCB::_OnQueryCreateViewWindow(this, 0x64u, (int *)a4);
  if ( a2 != 63 )
    return 2147500037LL;
  v5 = *(const unsigned __int16 **)(*((_QWORD *)this + 13) + 2816LL);
  if ( v5 )
    return StringCchCopyW((unsigned __int16 *)(a4 + 520), 0x104uLL, v5);
  else
    return 2147500033LL;
}
