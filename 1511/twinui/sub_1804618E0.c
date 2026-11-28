/*
 * XREFs of sub_1804618E0 @ 0x1804618E0
 * Callers:
 *     sub_1804870A0 @ 0x1804870A0 (sub_1804870A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804510B0 @ 0x1804510B0 (sub_1804510B0.c)
 *     sub_18045A960 @ 0x18045A960 (sub_18045A960.c)
 *     sub_18045D168 @ 0x18045D168 (sub_18045D168.c)
 *     sub_18045D4F8 @ 0x18045D4F8 (sub_18045D4F8.c)
 *     sub_18045D718 @ 0x18045D718 (sub_18045D718.c)
 *     sub_18045DCCC @ 0x18045DCCC (sub_18045DCCC.c)
 *     sub_18045DD18 @ 0x18045DD18 (sub_18045DD18.c)
 *     sub_18045EB0C @ 0x18045EB0C (sub_18045EB0C.c)
 *     sub_18045F8B0 @ 0x18045F8B0 (sub_18045F8B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804618E0(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rdi
  __int64 v4; // rdi
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF

  v2 = sub_18045A960(a1);
  if ( v2 < 0 )
    goto LABEL_21;
  v3 = *(_QWORD *)(a1 + 688);
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1) )
  {
    v6 = v3;
    v2 = sub_1804510B0((PVOID)(a1 + 528), *(HWND *)(a1 + 680), &v6);
    if ( v2 < 0 )
      goto LABEL_21;
  }
  v2 = sub_18045D4F8(a1);
  if ( v2 < 0 )
    goto LABEL_21;
  v2 = !*(_QWORD *)(a1 + 1056) || **(_DWORD **)(a1 + 376) == 3 ? 0 : sub_18045EB0C(a1);
  if ( v2 < 0 )
    goto LABEL_21;
  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 664) + 72LL))(
         *(_QWORD *)(a1 + 664),
         a1 + 72,
         a1 + 1208);
  if ( v2 < 0 )
    goto LABEL_21;
  sub_18045F8B0((IUnknown **)a1, (IUnknown *)(a1 + 48));
  v2 = sub_18045D168(a1);
  if ( v2 < 0 )
    goto LABEL_21;
  v2 = sub_18045D718((__int64 *)a1);
  if ( v2 < 0 )
    goto LABEL_21;
  *(_BYTE *)(a1 + 1133) = **(_DWORD **)(a1 + 376) == 1;
  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 176LL))(a1);
  if ( v2 < 0 )
    goto LABEL_21;
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1) )
  {
    if ( **(_DWORD **)(a1 + 376) == 1 )
    {
      v2 = sub_18045DCCC(a1);
    }
    else
    {
      v6 = 0LL;
      v4 = *(_QWORD *)(a1 + 664);
      sub_180008184(&v6);
      v2 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v4 + 136LL))(
             v4,
             &xmmword_1806B4A28,
             &v6);
      if ( v2 >= 0 )
        v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 56LL))(v6, 2LL);
      sub_180008184(&v6);
    }
  }
  if ( v2 < 0 )
LABEL_21:
    sub_18045DD18(a1);
  return (unsigned int)v2;
}
