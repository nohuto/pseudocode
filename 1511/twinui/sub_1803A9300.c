/*
 * XREFs of sub_1803A9300 @ 0x1803A9300
 * Callers:
 *     sub_18039D404 @ 0x18039D404 (sub_18039D404.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180374608 @ 0x180374608 (sub_180374608.c)
 *     sub_1803AA10C @ 0x1803AA10C (sub_1803AA10C.c)
 */

__int64 __fastcall sub_1803A9300(_DWORD *a1, int a2, __int64 a3, __int128 *a4, __int64 a5)
{
  __int128 v5; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  int v16; // ebp
  int v17; // ebx
  int v18; // esi
  const wchar_t *v19; // rax
  __int64 v20; // rcx
  const EVENT_DESCRIPTOR *v21; // rdx
  _OWORD v23[8]; // [rsp+30h] [rbp-88h] BYREF

  v5 = *a4;
  v8 = a4[1];
  a1[2] = a2;
  v23[0] = v5;
  v9 = a4[2];
  v23[1] = v8;
  v11 = a4[3];
  v23[2] = v9;
  v12 = a4[4];
  v23[3] = v11;
  v13 = a4[5];
  v23[4] = v12;
  v14 = a4[6];
  v23[5] = v13;
  v15 = a4[7];
  v23[6] = v14;
  v23[7] = v15;
  v16 = sub_1803AA10C(a1, a3, v23, a5);
  if ( v16 >= 0 )
  {
    v17 = a2 - 2;
    if ( v17 )
    {
      if ( v17 == 1 && (qword_18075F640 & 8) != 0 )
      {
        v18 = *(_DWORD *)(a3 + 396);
        v19 = (const wchar_t *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 48LL))(*(_QWORD *)a1);
        v21 = (const EVENT_DESCRIPTOR *)&unk_1806594C0;
LABEL_8:
        sub_180374608(v20, v21, v19, v18, a1[3]);
      }
    }
    else if ( (qword_18075F640 & 8) != 0 )
    {
      v18 = *(_DWORD *)(a3 + 396);
      v19 = (const wchar_t *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 48LL))(*(_QWORD *)a1);
      v21 = (const EVENT_DESCRIPTOR *)&unk_18065BB00;
      goto LABEL_8;
    }
  }
  return (unsigned int)v16;
}
