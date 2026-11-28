/*
 * XREFs of sub_1800392DC @ 0x1800392DC
 * Callers:
 *     sub_1800395A0 @ 0x1800395A0 (sub_1800395A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180018020 @ 0x180018020 (sub_180018020.c)
 *     sub_18001BB58 @ 0x18001BB58 (sub_18001BB58.c)
 *     sub_180039784 @ 0x180039784 (sub_180039784.c)
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     sub_180145E80 @ 0x180145E80 (sub_180145E80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180203A3C @ 0x180203A3C (sub_180203A3C.c)
 */

__int64 __fastcall sub_1800392DC(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64, __int64, __int64 *); // rbx
  int v5; // eax
  __int64 (__fastcall *v6)(__int64); // rbx
  int v7; // eax
  bool v8; // dl
  __int128 *v9; // r14
  int v10; // ebp
  __int128 v11; // xmm0
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  __int128 v15; // xmm0
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  __int64 (__fastcall *v21)(__int64); // rbx
  int v22; // eax
  char v23; // al
  char v24; // al
  __int64 v25; // [rsp+60h] [rbp+18h] BYREF

  v25 = 0LL;
  sub_180008184(&v25);
  v4 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a2 + 32LL);
  if ( v4 == sub_180018020 )
    v5 = sub_180018020(a2, (__int64)&unk_1805F0E38, &v25);
  else
    v5 = v4(a2, (__int64)&unk_1805F0E38, &v25);
  if ( v5 >= 0 )
  {
    v6 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 80LL);
    if ( v6 == sub_180145E80 )
      v7 = sub_180145E80(a2);
    else
      v7 = v6(a2);
    v8 = (!v7 || (unsigned __int8)sub_180039784(a1))
      && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 88LL))(a2);
    v9 = (__int128 *)(a1 + 180);
    v10 = 159744000;
    v11 = *(_OWORD *)(a1 + 180);
    *(_OWORD *)(a1 + 112) = v11;
    *(_OWORD *)(a1 + 96) = v11;
    v12 = *(_DWORD *)(a1 + 96);
    v13 = -*(_DWORD *)(a1 + 100);
    *(_DWORD *)(a1 + 108) -= *(_DWORD *)(a1 + 100);
    v14 = -v12;
    *(_DWORD *)(a1 + 96) += v14;
    *(_DWORD *)(a1 + 104) += v14;
    *(_DWORD *)(a1 + 100) += v13;
    if ( v8 )
    {
      v15 = *v9;
      v16 = *(_DWORD *)(a1 + 152);
      *(_OWORD *)(a1 + 80) = *v9;
      *(_OWORD *)(a1 + 64) = v15;
      if ( (v16 & 0x1A) != 0 )
      {
        *(_DWORD *)(a1 + 32) = 3;
      }
      else if ( (v16 & 1) != 0 )
      {
        *(_DWORD *)(a1 + 32) = 6;
      }
      else
      {
        *(_DWORD *)(a1 + 32) = (v16 & 0x20) != 0 ? 83 : 21;
      }
    }
    else
    {
      v21 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 80LL);
      if ( v21 == sub_180145E80 )
        v22 = sub_180145E80(a2);
      else
        v22 = v21(a2);
      if ( v22 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 88LL))(a2) )
      {
        sub_180203A3C(a1 + 164, a1 + 180, a1 + 64, a1 + 80, 0LL, 0LL);
        v23 = sub_1801380D4(a1 + 164, a1 + 180);
        if ( v23 || (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 80LL))(a1, a2) )
        {
          v24 = sub_1801380D4(a1 + 164, a1 + 180);
          *(_DWORD *)(a1 + 32) = 28;
          v18 = 161841152LL;
          if ( v24 )
            v10 = 161841152;
        }
        else
        {
          v10 = 696614912;
          *(_DWORD *)(a1 + 32) = 23;
        }
        goto LABEL_14;
      }
    }
    v17 = *(_DWORD *)(a1 + 64);
    v18 = (unsigned int)-*(_DWORD *)(a1 + 68);
    *(_DWORD *)(a1 + 76) -= *(_DWORD *)(a1 + 68);
    v19 = -v17;
    *(_DWORD *)(a1 + 64) += v19;
    *(_DWORD *)(a1 + 72) += v19;
    *(_DWORD *)(a1 + 68) += v18;
LABEL_14:
    *(_DWORD *)(a1 + 36) = sub_18001BB58(v18, *(HWND *)(a1 + 48), 0, v10);
  }
  return sub_180008184(&v25);
}
