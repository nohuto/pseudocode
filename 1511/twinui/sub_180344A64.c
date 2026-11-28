/*
 * XREFs of sub_180344A64 @ 0x180344A64
 * Callers:
 *     sub_1803482D0 @ 0x1803482D0 (sub_1803482D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180342010 @ 0x180342010 (sub_180342010.c)
 *     sub_180342C60 @ 0x180342C60 (sub_180342C60.c)
 *     sub_180343900 @ 0x180343900 (sub_180343900.c)
 *     sub_180346AEC @ 0x180346AEC (sub_180346AEC.c)
 */

__int64 __fastcall sub_180344A64(__int64 a1, _DWORD *a2, _DWORD *a3, unsigned int *a4, _BYTE *a5)
{
  int v5; // ebx
  char v10; // al
  unsigned int *v11; // r9
  _BYTE *v12; // rcx
  int v13; // edx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  int v17; // ecx
  _OWORD v19[3]; // [rsp+40h] [rbp-21h] BYREF
  __int128 v20; // [rsp+70h] [rbp+Fh]
  int v21; // [rsp+80h] [rbp+1Fh]
  int v22; // [rsp+84h] [rbp+23h]
  char v23; // [rsp+C0h] [rbp+5Fh] BYREF
  int v24; // [rsp+C8h] [rbp+67h] BYREF

  v5 = *(_DWORD *)(a1 + 352);
  v24 = v5;
  *a2 = -1;
  *a3 = -1;
  *a4 = *(_DWORD *)(a1 + 348);
  v10 = sub_180346AEC();
  v12 = a5;
  *a5 = v10;
  if ( *v11 != v13 )
    goto LABEL_7;
  v14 = *(_OWORD *)(a1 + 280);
  v19[0] = *(_OWORD *)(a1 + 264);
  v15 = *(_OWORD *)(a1 + 296);
  v19[1] = v14;
  v16 = *(_OWORD *)(a1 + 312);
  LOBYTE(a5) = 0;
  v19[2] = v15;
  v22 = HIDWORD(*(_QWORD *)(a1 + 328));
  v20 = v16;
  v21 = 5;
  LOBYTE(v20) = 0;
  v17 = sub_180342010(a1, (__int64)v19, 0, v11, &v24, v12, &v23, &a5);
  if ( v17 >= 0 )
  {
    v17 = sub_180342C60(*(__int64 **)(a1 + 224), *(_DWORD *)(a1 + 256), &a5);
    if ( v17 >= 0 )
    {
      v5 = v24;
      if ( (unsigned int)((_DWORD)a5 - 1) <= 1 )
        v17 = sub_180343900(a1, a4, v24);
      if ( v17 >= 0 )
      {
LABEL_7:
        if ( v5 )
        {
          *a2 = *a4;
          v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD *))(**(_QWORD **)(a1 + 232) + 136LL))(
                  *(_QWORD *)(a1 + 232),
                  *a4,
                  0LL,
                  a3);
        }
        else
        {
          v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _DWORD *))(**(_QWORD **)(a1 + 232) + 136LL))(
                  *(_QWORD *)(a1 + 232),
                  *a4,
                  1LL,
                  a2);
          *a3 = *a4;
        }
        if ( v17 >= 0 )
        {
          if ( *a2 == *(_DWORD *)(a1 + 256) )
            v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _DWORD *))(**(_QWORD **)(a1 + 232) + 136LL))(
                    *(_QWORD *)(a1 + 232),
                    (unsigned int)*a2,
                    1LL,
                    a2);
          if ( *a3 == *(_DWORD *)(a1 + 256) )
            return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD *))(**(_QWORD **)(a1 + 232)
                                                                                             + 136LL))(
                                   *(_QWORD *)(a1 + 232),
                                   (unsigned int)*a3,
                                   0LL,
                                   a3);
        }
      }
    }
  }
  return (unsigned int)v17;
}
