/*
 * XREFs of ?Init@CMergedFldrItem@@QEAAHPEAV1@@Z @ 0x1802F0014
 * Callers:
 *     ?_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z @ 0x1802F3CA0 (-_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z.c)
 * Callees:
 *     ILCloneFirst @ 0x18007B360 (ILCloneFirst.c)
 *     Str_SetPtrW @ 0x1800BC220 (Str_SetPtrW.c)
 */

_BOOL8 __fastcall CMergedFldrItem::Init(CMergedFldrItem *this, struct CMergedFldrItem *a2)
{
  LPITEMIDLIST v4; // rax
  BOOL v5; // r8d

  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  v4 = ILCloneFirst(*((LPCITEMIDLIST *)a2 + 2));
  *((_QWORD *)this + 2) = v4;
  v5 = v4 != 0LL;
  if ( v4 )
  {
    v5 = g_pfn_Str_SetPtrW((LPWSTR *)this + 1, *((LPCWSTR *)a2 + 1));
    *(_DWORD *)this = *(_DWORD *)a2;
  }
  return v5;
}
