/*
 * XREFs of sub_1800D2DDC @ 0x1800D2DDC
 * Callers:
 *     sub_1800D2DB0 @ 0x1800D2DB0 (sub_1800D2DB0.c)
 *     sub_180147DA0 @ 0x180147DA0 (sub_180147DA0.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_18013F7D8 @ 0x18013F7D8 (sub_18013F7D8.c)
 *     sub_18013F888 @ 0x18013F888 (sub_18013F888.c)
 *     sub_180147DFC @ 0x180147DFC (sub_180147DFC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802C8834 @ 0x1802C8834 (sub_1802C8834.c)
 *     sub_1802C8A6C @ 0x1802C8A6C (sub_1802C8A6C.c)
 *     sub_1802C8B34 @ 0x1802C8B34 (sub_1802C8B34.c)
 *     sub_1802C8C4C @ 0x1802C8C4C (sub_1802C8C4C.c)
 */

char __fastcall sub_1800D2DDC(__int64 a1, HWND a2)
{
  char v4; // bl
  char v5; // al
  char v6; // al
  int v7; // edi
  __int64 v9; // rax
  bool v10; // zf
  HWND *v11; // rcx
  UINT uFlags; // r15d
  int v13; // ecx
  int v14; // edx
  int v15; // r8d
  int v16; // r9d
  int v17; // r10d
  __int64 v18; // r8
  int v19; // edx
  __int64 v20; // rdx
  _OWORD *v21; // rdx
  __int128 v22; // [rsp+40h] [rbp-49h] BYREF
  _BYTE Parameter[72]; // [rsp+50h] [rbp-39h] BYREF
  __int64 pvAttribute; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+A0h] [rbp+17h]
  tagRECT rc2; // [rsp+A8h] [rbp+1Fh] BYREF

  memset(&Parameter[24], 0, 0x30uLL);
  v4 = 0;
  if ( !*(_QWORD *)(a1 + 112) )
    goto LABEL_2;
  v9 = *(_QWORD *)(a1 + 88);
  if ( v9 )
  {
    v11 = (HWND *)(*(_QWORD *)(a1 + 80) + 48 * v9);
    while ( 1 )
    {
      --v9;
      v11 -= 6;
      if ( *v11 == a2 )
        break;
      if ( !v9 )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    --v9;
  }
  if ( v9 != -1 || (v10 = !GetWindowRect(a2, (LPRECT)&Parameter[32]), v5 = 1, v10) )
LABEL_2:
    v5 = 0;
  pvAttribute = 0LL;
  v25 = 0LL;
  if ( !v5
    || DwmGetWindowAttribute(a2, 9u, &pvAttribute, 0x10u) < 0
    || !GetWindowRect(a2, &rc2)
    || !EqualRect((const RECT *)&Parameter[32], &rc2)
    || !(unsigned __int8)sub_180147DFC(a1 + 112, &pvAttribute)
    || (*(_DWORD *)&Parameter[64] = GetWindowLongW(a2, -16), (*(_DWORD *)&Parameter[64] & 0x70C00000) != 0x10C00000)
    || (v10 = GetPropW(a2, L"Shell_Dialog_Window_Prop") == 0LL, v6 = 1, !v10) )
  {
    v6 = 0;
  }
  v7 = HIDWORD(v25) - HIDWORD(pvAttribute);
  if ( v6 && ((double)(*(_DWORD *)(a1 + 124) - HIDWORD(pvAttribute)) / (double)v7 <= 0.4 || (int)sub_1802C8834(a2) < 0) )
  {
    sub_1802C8C4C(a1);
    uFlags = 16404;
    v13 = *(_DWORD *)(a1 + 124);
    v14 = *(_DWORD *)(a1 + 140);
    v15 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Parameter[32], 12));
    *(_OWORD *)&Parameter[48] = *(_OWORD *)&Parameter[32];
    *(_QWORD *)&Parameter[24] = a2;
    v16 = HIDWORD(v25) - v15;
    v17 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Parameter[32], 4));
    v18 = (unsigned int)(v15 - v17);
    if ( v7 > v13 - v14 )
    {
      v19 = v17 + v14 - HIDWORD(pvAttribute);
      *(_DWORD *)&Parameter[52] = v19;
      if ( (*(_DWORD *)&Parameter[64] & 0x40000) != 0 )
      {
        *(_DWORD *)&Parameter[60] = v13 - v16;
LABEL_32:
        v20 = *(_QWORD *)(a1 + 88);
        if ( v20 != *(_QWORD *)(a1 + 104) || (int)sub_1802C8A6C(a1 + 80, v20 + 1, v18) >= 0 )
        {
          ++*(_QWORD *)(a1 + 88);
          v21 = (_OWORD *)(48LL * *(_QWORD *)(a1 + 88) + *(_QWORD *)(a1 + 80) - 48LL);
          if ( v21 )
          {
            *v21 = *(_OWORD *)&Parameter[24];
            v21[1] = *(_OWORD *)&Parameter[40];
            v21[2] = *(_OWORD *)&Parameter[56];
          }
          if ( (unsigned int)USER32_2573(a2, v21, v18) )
          {
            sub_18013F7D8(Parameter);
            *(_QWORD *)&v22 = 0LL;
            sub_1800CE624((__int64 *)&v22);
            if ( (int)TWINAPI_11(a2, &unk_18061A948, &unk_18061A958, &v22) >= 0 )
              (*(void (__fastcall **)(_QWORD, _BYTE *, _BYTE *))(*(_QWORD *)v22 + 24LL))(
                v22,
                &Parameter[32],
                &Parameter[48]);
            sub_1800CE624((__int64 *)&v22);
            sub_18013F888(Parameter);
          }
          v22 = *(_OWORD *)&Parameter[48];
          sub_1802C8B34(a1, a2, &v22);
          SetWindowPos(
            a2,
            0LL,
            *(int *)&Parameter[48],
            *(int *)&Parameter[52],
            *(_DWORD *)&Parameter[56] - *(_DWORD *)&Parameter[48],
            *(_DWORD *)&Parameter[60] - *(_DWORD *)&Parameter[52],
            uFlags);
          return 1;
        }
        return v4;
      }
      *(_DWORD *)&Parameter[60] = v19 + v18;
    }
    else
    {
      *(_DWORD *)&Parameter[60] = v13 - v16;
      *(_DWORD *)&Parameter[52] = v13 - v16 - v18;
    }
    uFlags = 16405;
    goto LABEL_32;
  }
  return v4;
}
