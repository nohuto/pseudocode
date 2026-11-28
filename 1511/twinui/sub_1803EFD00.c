/*
 * XREFs of sub_1803EFD00 @ 0x1803EFD00
 * Callers:
 *     sub_1803F18A0 @ 0x1803F18A0 (sub_1803F18A0.c)
 *     sub_1803F5B30 @ 0x1803F5B30 (sub_1803F5B30.c)
 * Callees:
 *     sub_1800656E0 @ 0x1800656E0 (sub_1800656E0.c)
 *     sub_18006575C @ 0x18006575C (sub_18006575C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_1803EFD00(_DWORD *a1, unsigned int a2, __int64 *a3)
{
  char v6; // di
  _QWORD *v7; // r14
  __int64 (__fastcall **v8)(_QWORD *, _QWORD, __int64); // rdi
  __int64 v9; // rbx
  char v10; // al
  _BYTE v12[56]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_DWORD *, __int64 *))(*(_QWORD *)a1 + 200LL))(a1, a3);
  v6 = 0;
  if ( a1[23] == a2 )
  {
    v7 = (_QWORD *)*((_QWORD *)a1 + 15);
    if ( v7 )
    {
      v8 = (__int64 (__fastcall **)(_QWORD *, _QWORD, __int64))(*v7 + 208LL);
      v9 = sub_1800656E0((__int64)a1, (__int64)v12, (__int64)a3);
      v10 = (*v8)(v7, a2, v9);
    }
    else
    {
      v13 = *a3;
      if ( !(*(unsigned __int8 (__fastcall **)(_DWORD *, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, &v13) )
      {
LABEL_7:
        sub_18006575C((__int64)a1);
        return v6;
      }
      v10 = (*(__int64 (__fastcall **)(_DWORD *, _QWORD, __int64 *))(*(_QWORD *)a1 + 552LL))(a1, a2, a3);
    }
    v6 = v10;
    goto LABEL_7;
  }
  return v6;
}
