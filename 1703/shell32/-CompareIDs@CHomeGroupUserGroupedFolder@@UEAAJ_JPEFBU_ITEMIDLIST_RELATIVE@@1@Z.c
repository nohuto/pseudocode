/*
 * XREFs of ?CompareIDs@CHomeGroupUserGroupedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803FBA10
 * Callers:
 *     <none>
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180056730 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     memcmp_0 @ 0x18011228A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ @ 0x1803FEB28 (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::CompareIDs(
        CHomeGroupUserGroupedFolder *this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned __int16 v8; // bx
  unsigned int *v10; // rdx
  unsigned int v11; // eax
  size_t v12; // r11
  int v13; // eax

  HIBYTE(v8) = 0;
  if ( (int)CHomeGroupUserGroupedFolder::_EnsureDelegateFolder((CHomeGroupUserGroupedFolder *)((char *)this - 24)) >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))(**((_QWORD **)this + 14) + 56LL))(
             *((_QWORD *)this + 14),
             a2,
             a3,
             a4);
  ILGetSizeAndDepth(a3, 0LL);
  v11 = ILGetSizeAndDepth(a4, v10);
  if ( (_DWORD)v12 != v11 )
    return (unsigned __int16)((unsigned int)v12 < v11 ? 1 : -1);
  v13 = memcmp_0(a3, a4, v12);
  if ( v13 >= 0 )
    LOBYTE(v8) = v13 > 0;
  else
    return (unsigned __int16)-1;
  return v8;
}
