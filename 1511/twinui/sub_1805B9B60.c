/*
 * XREFs of sub_1805B9B60 @ 0x1805B9B60
 * Callers:
 *     sub_1805B99F0 @ 0x1805B99F0 (sub_1805B99F0.c)
 *     sub_1805B9C70 @ 0x1805B9C70 (sub_1805B9C70.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_DWORD *__fastcall sub_1805B9B60(__int64 a1, _DWORD *a2, __int64 *a3, float a4, int a5)
{
  __int64 v5; // rax
  int v8; // esi
  int v10; // eax
  __int64 v11; // rdi
  bool v12; // sf
  __int64 v13; // rtt
  int v14; // r9d
  int v15; // ecx
  bool v16; // zf
  int v17; // eax
  int v19; // [rsp+60h] [rbp+8h] BYREF
  int v20; // [rsp+64h] [rbp+Ch]
  __int64 v21; // [rsp+68h] [rbp+10h]

  v5 = *a3;
  v21 = *a3;
  v8 = v21;
  if ( (int)v21 >= 0 )
  {
    v11 = *(_QWORD *)(a1 + 144);
    v19 = 0;
    v20 = 0;
    v12 = (*(int (__fastcall **)(__int64, int *, _QWORD))(*(_QWORD *)v11 + 240LL))(v11, &v19, 0LL) < 0;
    v10 = HIDWORD(v21);
    if ( !v12 && SHIDWORD(v21) > v20 )
    {
      v10 = v20;
      v8 += v20 - HIDWORD(v21);
    }
  }
  else
  {
    v10 = HIDWORD(v5) - v21;
    v8 = 0;
  }
  a2[1] = 0;
  v13 = (int)(float)((float)(v10 - v8) * a4);
  v14 = v13 + *(_DWORD *)a3 + (*((_DWORD *)a3 + 1) - *(_DWORD *)a3) / 2 - v13 / 2;
  v15 = a5;
  v16 = *(_BYTE *)(a1 + 136) >= 0;
  *a2 = a5
      * ((*(_DWORD *)a3 + (*((_DWORD *)a3 + 1) - *(_DWORD *)a3) / 2 - (int)(float)((float)(v10 - v8) * a4) / 2)
       / a5);
  if ( v16 )
    v17 = v14;
  else
    v17 = v14 + v15 - 1;
  a2[1] = v15 * (v17 / v15);
  return a2;
}
