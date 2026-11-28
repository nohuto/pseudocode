/*
 * XREFs of sub_180074DD0 @ 0x180074DD0
 * Callers:
 *     sub_18002E680 @ 0x18002E680 (sub_18002E680.c)
 *     sub_18008E1E0 @ 0x18008E1E0 (sub_18008E1E0.c)
 * Callees:
 *     sub_18008BD20 @ 0x18008BD20 (sub_18008BD20.c)
 *     sub_18008BD40 @ 0x18008BD40 (sub_18008BD40.c)
 *     sub_18008BDE0 @ 0x18008BDE0 (sub_18008BDE0.c)
 *     sub_18008C148 @ 0x18008C148 (sub_18008C148.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180074DD0(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  _QWORD *v6; // rdi
  _QWORD *v7; // rsi
  __int64 (__fastcall *v8)(_QWORD, _QWORD); // rbp
  int v9; // eax
  __int64 (__fastcall *v10)(_QWORD, void *, _QWORD *); // rdi
  int v11; // eax
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rdi
  void (__fastcall *v13)(_QWORD); // rsi
  __int64 v15; // r9
  __int64 v16; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 (__fastcall ***v18)(_QWORD, void *, _QWORD *); // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v18 = 0LL;
  v4 = sub_18008C148(a1, a2, &v18);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = (unsigned int)v4;
    v16 = 49LL;
LABEL_21:
    sub_1800E45D0(retaddr, v16, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", v15);
  }
  else
  {
    v6 = *(_QWORD **)(a1 + 8);
    v7 = &v6[*(_QWORD *)(a1 + 16)];
    while ( v6 != v7 )
    {
      v8 = (__int64 (__fastcall *)(_QWORD, _QWORD))(*v18)[5];
      if ( v8 == sub_18008BD40 )
        v9 = sub_18008BD40(v18, *v6);
      else
        v9 = v8(v18, *v6);
      v5 = v9;
      if ( v9 < 0 )
      {
        v16 = 53LL;
LABEL_20:
        v15 = v5;
        goto LABEL_21;
      }
      ++v6;
    }
    v10 = **v18;
    if ( (char *)v10 == (char *)sub_18008BD20 )
      v11 = sub_18008BD20(v18, &unk_1805EF050, a2);
    else
      v11 = v10(v18, &unk_1805EF050, a2);
    v5 = v11;
    if ( v11 < 0 )
    {
      v16 = 55LL;
      goto LABEL_20;
    }
  }
  v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v18;
  if ( v18 )
  {
    v18 = 0LL;
    v13 = (void (__fastcall *)(_QWORD))(*v12)[2];
    if ( (char *)v13 == (char *)sub_18008BDE0 )
      sub_18008BDE0(v12);
    else
      v13(v12);
  }
  return v5;
}
