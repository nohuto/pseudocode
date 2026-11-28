/*
 * XREFs of sub_1803E357C @ 0x1803E357C
 * Callers:
 *     sub_1803E4410 @ 0x1803E4410 (sub_1803E4410.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180140B50 @ 0x180140B50 (sub_180140B50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803E357C(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        unsigned __int64 *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  unsigned __int64 v9; // r14
  __int64 v10; // rsi
  int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14[3]; // [rsp+28h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+28h]
  int v16; // [rsp+78h] [rbp+38h] BYREF
  int v17; // [rsp+88h] [rbp+48h] BYREF

  v14[1] = -2LL;
  v14[0] = 0LL;
  sub_180008184(v14);
  v6 = (**a2)(a2, &unk_1805EF1A8, v14);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 671;
LABEL_5:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v6);
    goto LABEL_18;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v14[0] + 48LL))(v14[0], &v16);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 674;
    goto LABEL_5;
  }
  v9 = 0LL;
  v10 = 0LL;
  while ( v9 < (*(_QWORD *)(a1 + 224) - *(_QWORD *)(a1 + 216)) / 24LL )
  {
    if ( *(_QWORD *)(v10 + *(_QWORD *)(a1 + 216)) )
    {
      v13 = 0LL;
      v11 = sub_180140B50((_QWORD *)(v10 + *(_QWORD *)(a1 + 216)), &v13);
      v7 = v11;
      if ( v11 < 0 )
      {
        sub_1800E45D0((int)retaddr, 681, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v11);
        goto LABEL_16;
      }
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 48LL))(v13, &v17) >= 0 && v17 == v16 )
      {
        *a3 = v9;
        v7 = 0;
LABEL_16:
        sub_180008184(&v13);
        goto LABEL_18;
      }
      sub_180008184(&v13);
    }
    ++v9;
    v10 += 24LL;
  }
  v7 = -2147023728;
LABEL_18:
  sub_180008184(v14);
  return v7;
}
