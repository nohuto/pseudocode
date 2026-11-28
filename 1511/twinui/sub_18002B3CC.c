/*
 * XREFs of sub_18002B3CC @ 0x18002B3CC
 * Callers:
 *     sub_18002AE90 @ 0x18002AE90 (sub_18002AE90.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002AF64 @ 0x18002AF64 (sub_18002AF64.c)
 *     sub_18002B76C @ 0x18002B76C (sub_18002B76C.c)
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_180099A10 @ 0x180099A10 (sub_180099A10.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002B3CC(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v7; // rax
  char v8; // r14
  __int64 (__fastcall *v9)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // rdi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 *v12; // rdi
  int v13; // eax
  __int64 v14; // rbx
  unsigned __int16 v15; // bp
  int v16; // edi
  _QWORD *v17; // r12
  int v18; // eax
  unsigned int v19; // edi
  unsigned __int16 v20; // bp
  int v21; // edi
  _QWORD *v22; // r15
  int v23; // eax
  __int64 (__fastcall *v24)(__int64, _QWORD); // rbx
  int v25; // eax
  __int64 (__fastcall *v26)(__int64, _QWORD); // rbx
  int v27; // eax
  __int64 v29; // rdx
  __int64 v30; // r9
  __int64 v31; // rdx
  void *retaddr; // [rsp+78h] [rbp+0h]

  *(_OWORD *)(a1 + 232) = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 248) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 264) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 280) = *(_OWORD *)(a2 + 48);
  *(_OWORD *)(a1 + 296) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 312) = *(_OWORD *)(a2 + 80);
  *(_OWORD *)(a1 + 328) = *(_OWORD *)(a2 + 96);
  *(_OWORD *)(a1 + 344) = *(_OWORD *)(a2 + 112);
  *(_OWORD *)(a1 + 360) = *(_OWORD *)(a2 + 128);
  *(_OWORD *)(a1 + 376) = *(_OWORD *)(a2 + 144);
  v7 = *(_QWORD *)(a2 + 160);
  *(_DWORD *)(a1 + 224) = a3;
  *(_QWORD *)(a1 + 392) = v7;
  sub_1800B55AC(a1 + 416, a4);
  sub_180008184((__int64 *)(a1 + 80));
  v8 = a6;
  v9 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*(_QWORD *)a6 + 112LL);
  if ( v9 == sub_180099A10 )
    v10 = sub_180099A10(a6, 0, 1, (unsigned int)&unk_1805EE458, a1 + 80);
  else
    v10 = v9(a6, 0LL, 0x100000001LL, &unk_1805EE458, a1 + 80);
  v11 = v10;
  if ( v10 < 0 )
  {
    v29 = 57LL;
  }
  else
  {
    v12 = (__int64 *)(a1 + 424);
    a6 = a1;
    sub_180007844((__int64 *)(a1 + 424));
    v13 = sub_18002AF64((_QWORD *)(a1 + 424), &a6);
    v11 = v13;
    if ( v13 >= 0 )
    {
      v14 = *v12;
      a6 = *v12;
      sub_180007414(&a6);
      v15 = -6293;
      v16 = (*(_DWORD *)(a1 + 224) & 1) != 0 ? 2 : 0;
      if ( (*(_DWORD *)(a1 + 224) & 1) == 0 )
        v15 = -6386;
      v17 = (_QWORD *)(a1 + 400);
      sub_1800905C0(a1 + 400);
      v18 = sub_18002B76C(v15, 1, (int)a1 + 272, v16 + 13018, v14, a5, v8);
      v19 = v18;
      if ( v18 < 0 )
      {
        v30 = (unsigned int)v18;
        v31 = 75LL;
      }
      else
      {
        v20 = -6292;
        v21 = (*(_DWORD *)(a1 + 224) & 1) != 0 ? 2 : 0;
        if ( (*(_DWORD *)(a1 + 224) & 1) == 0 )
          v20 = -6387;
        v22 = (_QWORD *)(a1 + 408);
        sub_1800905C0(a1 + 408);
        v23 = sub_18002B76C(v20, 1, (int)a1 + 272, v21 + 13019, v14, a5, v8);
        v19 = v23;
        if ( v23 < 0 )
        {
          v30 = (unsigned int)v23;
          v31 = 85LL;
        }
        else
        {
          v24 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 64LL);
          if ( v24 == sub_180073650 )
            v25 = sub_180073650(a1, *v17);
          else
            v25 = v24(a1, *v17);
          v19 = v25;
          if ( v25 < 0 )
          {
            v31 = 87LL;
          }
          else
          {
            v26 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 64LL);
            if ( v26 == sub_180073650 )
              v27 = sub_180073650(a1, *v22);
            else
              v27 = v26(a1, *v22);
            v19 = v27;
            if ( v27 >= 0 )
            {
              v19 = 0;
LABEL_18:
              sub_180007844(&a6);
              return v19;
            }
            v31 = 88LL;
          }
          v30 = v19;
        }
      }
      sub_1800E45D0(retaddr, v31, "shell\\twinui\\multitaskingview\\lib\\scrollbuttoncontainerelement.cpp", v30);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
      goto LABEL_18;
    }
    sub_1800E45D0(retaddr, 49LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", (unsigned int)v13);
    v29 = 58LL;
  }
  sub_1800E45D0(retaddr, v29, "shell\\twinui\\multitaskingview\\lib\\scrollbuttoncontainerelement.cpp", v11);
  return v11;
}
