/*
 * XREFs of sub_180458120 @ 0x180458120
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18045DEE4 @ 0x18045DEE4 (sub_18045DEE4.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180458120(__int64 a1, IUnknown *a2)
{
  bool v4; // r14
  __int64 v5; // rdi
  LPITEMIDLIST v6; // rcx
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp+30h] BYREF
  __int64 v9; // [rsp+68h] [rbp+38h] BYREF
  int (__fastcall ***v10)(_QWORD, __int128 *, __int64 *); // [rsp+70h] [rbp+40h] BYREF

  if ( *(_DWORD *)(a1 + 416) && a2 && **(_DWORD **)(a1 + 280) != 2 )
  {
    if ( (*(int (__fastcall **)(_QWORD, IUnknown *, LPITEMIDLIST *))(**(_QWORD **)(a1 + 688) + 48LL))(
           *(_QWORD *)(a1 + 688),
           a2,
           &ppidl) < 0 )
    {
      ++*(_DWORD *)(a1 + 384);
    }
    else
    {
      ++*(_DWORD *)(a1 + 380);
      WinSqmIncrementDWORD(0LL, (unsigned int)ppidl, 1LL);
    }
  }
  v4 = 0;
  if ( a2 )
  {
    v10 = 0LL;
    v5 = *(_QWORD *)(a1 + 568);
    sub_180008184((__int64 *)&v10);
    if ( (*(int (__fastcall **)(__int64, __int128 *, _QWORD))(*(_QWORD *)v5 + 136LL))(v5, &xmmword_1806B4A28, &v10) >= 0 )
    {
      v9 = 0LL;
      sub_180008184(&v9);
      if ( (**v10)(v10, &xmmword_1806C95D0, &v9) < 0 )
      {
        v4 = (*(unsigned int (__fastcall **)(_QWORD, IUnknown *, __int64, LPITEMIDLIST *, __int64))(**(_QWORD **)(a1 + 552)
                                                                                                  + 56LL))(
               *(_QWORD *)(a1 + 552),
               a2,
               0x10000000LL,
               &ppidl,
               -2LL) != 0;
      }
      else
      {
        ppidl = 0LL;
        v4 = SHGetIDListFromObject(a2, &ppidl) >= 0
          && !(*(unsigned int (__fastcall **)(__int64, LPITEMIDLIST))(*(_QWORD *)v9 + 32LL))(v9, ppidl);
        v6 = ppidl;
        ppidl = 0LL;
        CoTaskMemFree(v6);
      }
      sub_180008184(&v9);
    }
    sub_180008184((__int64 *)&v10);
  }
  *(_BYTE *)(a1 + 1036) = v4;
  if ( v4 )
    return sub_18045DEE4(a1 - 96, a2);
  else
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 640) + 64LL))(*(_QWORD *)(a1 + 640));
}
