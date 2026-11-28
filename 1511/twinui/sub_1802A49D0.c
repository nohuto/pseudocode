/*
 * XREFs of sub_1802A49D0 @ 0x1802A49D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012C18C @ 0x18012C18C (sub_18012C18C.c)
 *     sub_18012C1A0 @ 0x18012C1A0 (sub_18012C1A0.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802A44E4 @ 0x1802A44E4 (sub_1802A44E4.c)
 *     sub_1802A4E0C @ 0x1802A4E0C (sub_1802A4E0C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802A49D0(__int64 a1, void (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  __int64 v4; // rdi
  int v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  _BYTE v10[8]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  _RTL_CRITICAL_SECTION *v12[2]; // [rsp+30h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  v12[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  sub_1802A44E4(a1);
  v11 = 0LL;
  sub_1800CA7D0(&v11);
  (**a2)(a2, &unk_18060E218, &v11);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL);
  if ( !v4 || (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v4 + 72LL))(v4, v11, v10) < 0 || !v10[0] )
  {
LABEL_13:
    v7 = 0;
    goto LABEL_14;
  }
  if ( !*(_QWORD *)(a1 + 152) )
  {
LABEL_11:
    if ( *(_BYTE *)(a1 + 204) )
      PostMessageW(*(HWND *)(a1 + 8), 0x401u, 0LL, 0LL);
    goto LABEL_13;
  }
  *(_DWORD *)(a1 + 200) = (int)*(float *)(*(_QWORD *)(a1 + 16) + 56LL) + sub_18012C1A0(a1);
  GetClientRect(*(HWND *)(a1 + 8), &Rect);
  Rect.top = *(_DWORD *)(a1 + 200);
  v5 = sub_18012C18C(a1);
  Rect.bottom -= v5;
  sub_1800C6098(a1 + 160, (__int64)v12);
  v6 = sub_1802A4E0C(a1, &Rect);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 112) + 24LL))(*(_QWORD *)(a1 + 112));
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 412;
      goto LABEL_9;
    }
    sub_18014542C(v12);
    goto LABEL_11;
  }
  v8 = 411;
LABEL_9:
  sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp", v6);
  sub_18014542C(v12);
LABEL_14:
  sub_1800CA7D0(&v11);
  return v7;
}
