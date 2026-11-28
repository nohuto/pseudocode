/*
 * XREFs of sub_1800119C0 @ 0x1800119C0
 * Callers:
 *     sub_1800144CC @ 0x1800144CC (sub_1800144CC.c)
 *     sub_180014C70 @ 0x180014C70 (sub_180014C70.c)
 *     sub_18003E83C @ 0x18003E83C (sub_18003E83C.c)
 *     sub_18004A380 @ 0x18004A380 (sub_18004A380.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180012F30 @ 0x180012F30 (sub_180012F30.c)
 *     sub_180013260 @ 0x180013260 (sub_180013260.c)
 *     sub_180013770 @ 0x180013770 (sub_180013770.c)
 *     sub_180013850 @ 0x180013850 (sub_180013850.c)
 *     sub_1800139F0 @ 0x1800139F0 (sub_1800139F0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18013744C @ 0x18013744C (sub_18013744C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800119C0(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // r13
  int v6; // esi
  __int64 (__fastcall *v7)(_QWORD); // r15
  int v8; // eax
  unsigned int v9; // eax
  __int64 v11; // rbx
  unsigned int v12; // r12d
  __int64 (__fastcall *v13)(__int64, _QWORD, void *, __int64 *); // r15
  int v14; // eax
  __int64 (__fastcall *v15)(__int64); // r15
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, void *, __int64 *); // rsi
  int v19; // eax
  __int64 v20; // rbx
  void (__fastcall *v21)(__int64, _QWORD, __int64); // r15
  void (__fastcall *v22)(__int64, __int64, __int64); // r15
  unsigned int v23; // [rsp+70h] [rbp+48h]
  __int64 v25; // [rsp+80h] [rbp+58h] BYREF
  __int64 v26; // [rsp+88h] [rbp+60h] BYREF

  v3 = a3 + 24;
  *(_DWORD *)(a3 + 56) = 0;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)a3 = 0LL;
  SetRectEmpty((LPRECT)(a3 + 24));
  SetRectEmpty((LPRECT)(a3 + 40));
  v6 = -2147319765;
  v7 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 72LL);
  if ( v7 == sub_180013260 )
    v8 = sub_180013260(*(_QWORD *)(a1 + 16));
  else
    v8 = v7(*(_QWORD *)(a1 + 16));
  if ( v8 )
  {
    v9 = v8 - 1;
    v23 = v9;
    while ( *(_DWORD *)(a1 + 32) <= v9 && v6 == -2147319765 )
    {
      v11 = *(_QWORD *)(a1 + 16);
      v25 = 0LL;
      sub_1800CA7D0(&v25);
      v12 = *(_DWORD *)(a1 + 32);
      v13 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v11 + 88LL);
      if ( (char *)v13 == (char *)sub_180012F30 )
        v14 = sub_180012F30(v11, v12, &unk_18060B958, &v25);
      else
        v14 = v13(v11, v12, &unk_18060B958, &v25);
      if ( v14 >= 0 )
      {
        v15 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 24LL);
        v16 = v15 == sub_1800139F0 ? sub_1800139F0(v25) : v15(v25);
        if ( (v16 & a2) != 0 )
        {
          v6 = 0;
          if ( v16 != 1 )
            goto LABEL_20;
          v17 = v25;
          v26 = 0LL;
          sub_180008184(&v26);
          v18 = *(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v17 + 40LL);
          if ( (char *)v18 == (char *)sub_180013770 )
            v19 = sub_180013770(v17, &unk_1805F0E38, &v26);
          else
            v19 = v18(v17, &unk_1805F0E38, &v26);
          v6 = v19;
          if ( v19 >= 0 )
          {
            *(_QWORD *)(a3 + 16) = v26;
            *(_QWORD *)(a3 + 8) = sub_18013744C();
          }
          sub_180008184(&v26);
          if ( v6 >= 0 )
          {
LABEL_20:
            v20 = v25;
            *(_QWORD *)a3 = v25;
            v21 = *(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v20 + 48LL);
            if ( (char *)v21 == (char *)sub_180013850 )
              sub_180013850(v20, 0LL, v3);
            else
              v21(v20, 0LL, v3);
            v22 = *(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v25 + 48LL);
            if ( (char *)v22 == (char *)sub_180013850 )
              sub_180013850(v25, 1LL, a3 + 40);
            else
              v22(v25, 1LL, a3 + 40);
            *(_DWORD *)(a3 + 56) = *(_DWORD *)(a1 + 32);
          }
        }
      }
      if ( *(_DWORD *)(a1 + 24) == -1 )
        --*(_DWORD *)(a1 + 32);
      else
        ++*(_DWORD *)(a1 + 32);
      sub_1800CA7D0(&v25);
      v9 = v23;
    }
  }
  return (unsigned int)v6;
}
