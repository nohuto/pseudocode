/*
 * XREFs of ?MessageSFVCB@CStartMenuFolderViewCB@@UEAAJI_K_J@Z @ 0x1803E9F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStartMenuFolderViewCB::MessageSFVCB(CStartMenuFolderViewCB *this, int a2, _QWORD *a3, _DWORD *a4)
{
  unsigned int v4; // r10d
  __int64 result; // rax

  v4 = -2147467263;
  if ( a2 == 49 )
  {
    *a3 = *((_QWORD *)this + 3);
    result = 0LL;
    *a4 = 12294;
  }
  else
  {
    if ( a2 == 14 )
      return 0;
    return v4;
  }
  return result;
}
