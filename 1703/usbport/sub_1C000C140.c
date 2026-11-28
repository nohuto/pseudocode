/*
 * XREFs of sub_1C000C140 @ 0x1C000C140
 * Callers:
 *     sub_1C0001150 @ 0x1C0001150 (sub_1C0001150.c)
 *     sub_1C000AD0C @ 0x1C000AD0C (sub_1C000AD0C.c)
 *     sub_1C000B604 @ 0x1C000B604 (sub_1C000B604.c)
 *     sub_1C000E790 @ 0x1C000E790 (sub_1C000E790.c)
 *     sub_1C0016190 @ 0x1C0016190 (sub_1C0016190.c)
 *     CsqCompleteCanceledIrp @ 0x1C001ADB0 (CsqCompleteCanceledIrp.c)
 *     sub_1C0037230 @ 0x1C0037230 (sub_1C0037230.c)
 * Callees:
 *     sub_1C0009D0C @ 0x1C0009D0C (sub_1C0009D0C.c)
 *     sub_1C0009D30 @ 0x1C0009D30 (sub_1C0009D30.c)
 *     sub_1C000F600 @ 0x1C000F600 (sub_1C000F600.c)
 *     sub_1C0016420 @ 0x1C0016420 (sub_1C0016420.c)
 *     sub_1C0022EDC @ 0x1C0022EDC (sub_1C0022EDC.c)
 *     sub_1C0037230 @ 0x1C0037230 (sub_1C0037230.c)
 */

void __fastcall sub_1C000C140(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rdi
  ULONG_PTR v5; // rdi
  int v6; // ecx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  _DWORD *v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // rcx
  __int64 v21; // rdx
  _QWORD *v22; // rax
  unsigned int v23; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 440);
  if ( *(_DWORD *)(v2 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x66725045uLL, 0LL);
  v5 = *(_QWORD *)(v2 + 24);
  if ( *(_DWORD *)(v5 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x50456368uLL, 0LL);
  v6 = *(_DWORD *)(a2 + 112);
  if ( v6 == 8 )
    goto LABEL_4;
  v13 = v6 - 1;
  if ( !v13 )
  {
    sub_1C0009D30(a1, 0LL, a2, -1073676288, 18, 5);
    return;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    sub_1C0016420(a1, a2, a2, 18, 3);
    return;
  }
  v15 = v14 - 2;
  if ( v15 )
  {
    v16 = v15 - 3;
    if ( !v16 )
    {
LABEL_4:
      v7 = *(_DWORD *)(v5 + 96);
      if ( v7 == 8 )
      {
LABEL_5:
        v8 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v8 + 40) )
        {
          v9 = *(_QWORD *)(v8 + 40)
             + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
          *(_DWORD *)v9 = 812929908;
          *(_QWORD *)(v9 + 8) = a2;
          *(_QWORD *)(v9 + 16) = 18LL;
          *(_QWORD *)(v9 + 24) = 8LL;
        }
        v10 = *(_DWORD **)(a1 + 64);
        if ( *v10 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
        v11 = *(_DWORD *)(a2 + 112);
        if ( v11 == 1 || v11 == 4 )
          --v10[1092];
        v12 = ((unsigned __int8)*(_DWORD *)(a2 + 616) + 1) & 0xF;
        *(_DWORD *)(a2 + 616) = v12;
        v12 *= 2LL;
        *(_DWORD *)(a2 + 8 * v12 + 620) = 18;
        *(_DWORD *)(a2 + 8 * v12 + 624) = *(_DWORD *)(a2 + 112);
        *(_DWORD *)(a2 + 8 * v12 + 628) = 8;
        *(_DWORD *)(a2 + 112) = 8;
      }
      else
      {
        switch ( v7 )
        {
          case 2:
          case 5:
            goto LABEL_5;
          case 4:
            sub_1C0016420(a1, 0xC0000000, a2, 18, 8);
            sub_1C0009D0C(a1, v5, 8LL);
            break;
          case 6:
          case 7:
          case 11:
          case 12:
          case 13:
          case 14:
          case 15:
            v23 = 0;
            _InterlockedOr((volatile signed __int32 *)(a2 + 108), 1u);
            sub_1C000F600(a1, v5, 15LL, a2, 0LL, &v23);
            if ( (*(_DWORD *)(a2 + 108) & 0x20) != 0 )
              sub_1C0022EDC(a1, v17, a2 + 352, *(_QWORD *)(a2 + 512));
            else
              *(_DWORD *)(a2 + 196) = v23;
            v18 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v18 + 40) )
            {
              v19 = *(_QWORD *)(v18 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
              *(_DWORD *)v19 = 812540259;
              *(_QWORD *)(v19 + 8) = v5;
              *(_QWORD *)(v19 + 16) = a2;
              *(_QWORD *)(v19 + 24) = v23;
            }
            sub_1C0009D30(a1, 0LL, a2, -1073676288, 17, 6);
            break;
          default:
            return;
        }
      }
      return;
    }
    if ( v16 == 7 )
      sub_1C0037230(a1);
  }
  else
  {
    v20 = (_QWORD *)(a2 + 280);
    v21 = *(_QWORD *)(a2 + 280);
    v22 = (_QWORD *)v20[1];
    if ( *(_QWORD **)(v21 + 8) != v20 || (_QWORD *)*v22 != v20 )
      __fastfail(3u);
    *v22 = v21;
    *(_QWORD *)(v21 + 8) = v22;
    *v20 = 0LL;
    v20[1] = 0LL;
    sub_1C0009D30(a1, 0LL, a2, -1073676288, 18, 6);
  }
}
