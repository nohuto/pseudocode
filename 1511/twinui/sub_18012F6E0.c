/*
 * XREFs of sub_18012F6E0 @ 0x18012F6E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012FA8C @ 0x18012FA8C (sub_18012FA8C.c)
 *     sub_18012FC60 @ 0x18012FC60 (sub_18012FC60.c)
 *     sub_18012FD90 @ 0x18012FD90 (sub_18012FD90.c)
 *     sub_18012FDE0 @ 0x18012FDE0 (sub_18012FDE0.c)
 *     sub_18012FE70 @ 0x18012FE70 (sub_18012FE70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18012F6E0(__int64 *a1, __int64 a2)
{
  __int64 *v4; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rsi
  __int64 (__fastcall ***v11)(_QWORD, _DWORD *, __int64 *); // rbx
  __int64 (__fastcall *v12)(__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *), __int64); // rdi
  int v13; // eax
  __int64 (__fastcall *v14)(_QWORD, _DWORD *, __int64 *); // rsi
  int v15; // eax
  __int64 v16; // rcx
  int v18; // edx
  int v19; // r9d
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 (__fastcall ***v21)(_QWORD, _DWORD *, __int64 *); // [rsp+40h] [rbp+8h] BYREF

  v4 = a1 + 15;
  sub_1800CE624(a1 + 15);
  v5 = (*(__int64 (__fastcall **)(__int64, void *, void *, __int64 *, __int64))(*(_QWORD *)a2 + 24LL))(
         a2,
         &unk_1806133E8,
         &unk_1806133E8,
         v4,
         -2LL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v21 = 0LL;
    sub_18012FD90(&v21);
    v8 = sub_18012FE70(v7, &v21);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v10 = *v4;
      v11 = v21;
      v12 = (__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *), __int64))(*v21)[3];
      if ( (char *)v12 == (char *)sub_18012FC60 )
        v13 = sub_18012FC60(v21, v10);
      else
        v13 = v12(v21, v10);
      v9 = v13;
      if ( v13 < 0 )
      {
        v19 = v13;
        v18 = 64;
      }
      else
      {
        sub_1800CE624(a1 + 13);
        v14 = **v11;
        if ( (char *)v14 == (char *)sub_18012FDE0 )
          v15 = sub_18012FDE0(v11, dword_18060AF90, a1 + 13);
        else
          v15 = v14(v11, dword_18060AF90, a1 + 13);
        v9 = v15;
        if ( v15 >= 0 )
        {
          sub_1800CE624(a1 + 14);
          v8 = sub_18012FA8C(v16, a1 + 14);
          v9 = v8;
          if ( v8 >= 0 )
          {
            v9 = 0;
LABEL_11:
            sub_18012FD90(&v21);
            return v9;
          }
          v18 = 67;
          goto LABEL_19;
        }
        v19 = v15;
        v18 = 65;
      }
LABEL_20:
      sub_1800E45D0((int)retaddr, v18, (int)"shell\\twinui\\dragdrop\\lib\\shelldragtarget.cpp", v19);
      goto LABEL_11;
    }
    v18 = 63;
LABEL_19:
    v19 = v8;
    goto LABEL_20;
  }
  sub_1800E45D0((int)retaddr, 59, (int)"shell\\twinui\\dragdrop\\lib\\shelldragtarget.cpp", v5);
  return v6;
}
