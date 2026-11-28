/*
 * XREFs of sub_18043BAE4 @ 0x18043BAE4
 * Callers:
 *     sub_18043BCB0 @ 0x18043BCB0 (sub_18043BCB0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18043BAE4(__int64 a1)
{
  __int64 v2; // rdi
  _QWORD *v3; // r14
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  __int64 v7; // rdi
  int v8; // eax
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 224);
  v3 = (_QWORD *)(a1 + 184);
  sub_180008184((__int64 *)(a1 + 184));
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v2 + 48LL))(v2, v3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 336) + 32LL))(*(_QWORD *)(a1 + 336), &v13);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 155;
      goto LABEL_3;
    }
    v7 = *(_QWORD *)(a1 + 224);
    sub_1800CA7D0((__int64 *)(a1 + 192));
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64))(*(_QWORD *)v7 + 192LL))(
           v7,
           v13,
           1LL,
           a1 + 192,
           -2LL);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 156;
      goto LABEL_3;
    }
    v12 = 0LL;
    sub_1800CA7D0(&v12);
    v8 = (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*v3)(*v3, &unk_1805EE438, &v12);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 192) + 24LL))(*(_QWORD *)(a1 + 192), v12);
      v5 = v8;
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 224) + 24LL))(*(_QWORD *)(a1 + 224));
        v5 = v8;
        if ( v8 >= 0 )
        {
          v5 = 0;
          goto LABEL_16;
        }
        v9 = 166;
      }
      else
      {
        v9 = 163;
      }
    }
    else
    {
      v9 = 160;
    }
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp", v8);
LABEL_16:
    sub_1800CA7D0(&v12);
    return v5;
  }
  v6 = 151;
LABEL_3:
  sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp", v4);
  return v5;
}
