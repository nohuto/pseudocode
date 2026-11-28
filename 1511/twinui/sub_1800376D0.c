/*
 * XREFs of sub_1800376D0 @ 0x1800376D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180038650 @ 0x180038650 (sub_180038650.c)
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_18008D6F0 @ 0x18008D6F0 (sub_18008D6F0.c)
 *     sub_1800902D8 @ 0x1800902D8 (sub_1800902D8.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_18009066C @ 0x18009066C (sub_18009066C.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E0284 @ 0x1801E0284 (sub_1801E0284.c)
 */

void __fastcall sub_1800376D0(__int64 a1)
{
  LONG v2; // edx
  __int64 v3; // rbx
  void (__fastcall *v4)(__int64, LONG *, _QWORD, _QWORD); // rdi
  _QWORD *v5; // rax
  __int64 v6; // rbx
  void (__fastcall *v7)(__int64); // rdi
  void (__fastcall *v8)(__int64); // rdi
  int v9; // r8d
  int v10; // edx
  int v11; // r8d
  int v12; // edx
  int v13; // ecx
  int v14; // eax
  LONG left; // r9d
  int v16; // ecx
  int v17; // r15d
  LANGID ThreadUILanguage; // ax
  LONG v19; // ebx
  int v20; // eax
  LONG v21; // eax
  LONG v22; // ecx
  __int64 *v23; // r14
  __int64 *v24; // r12
  __int64 v25; // rbx
  __int64 v26; // [rsp+20h] [rbp-50h] BYREF
  __int64 v27; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v28[16]; // [rsp+30h] [rbp-40h] BYREF
  LONG v29; // [rsp+40h] [rbp-30h] BYREF
  LONG top; // [rsp+44h] [rbp-2Ch]
  LONG v31; // [rsp+48h] [rbp-28h]
  LONG bottom; // [rsp+4Ch] [rbp-24h]
  tagRECT rc; // [rsp+50h] [rbp-20h] BYREF

  if ( *(_QWORD *)(a1 + 792) )
  {
    v26 = *(_QWORD *)(a1 + 232);
    sub_180007414(&v26);
    sub_180088B08(v28, &v26, &xmmword_1805EE448, 0LL);
    sub_180127748(&v26);
    v2 = *(_DWORD *)(a1 + 52);
    v3 = *(_QWORD *)(a1 + 80);
    v29 = *(_DWORD *)(a1 + 48);
    v31 = v29 + 1;
    top = v2;
    bottom = v2 + 1;
    v4 = *(void (__fastcall **)(__int64, LONG *, _QWORD, _QWORD))(*(_QWORD *)v3 + 24LL);
    if ( (char *)v4 == (char *)sub_18007A000 )
      sub_18007A000(v3, &v29, 0LL, 0LL);
    else
      v4(v3, &v29, 0LL, 0LL);
    v5 = *(_QWORD **)(a1 + 784);
    if ( *(_QWORD *)(a1 + 792) == 1LL )
    {
      v6 = *v5;
      v7 = *(void (__fastcall **)(__int64))(*(_QWORD *)*v5 + 144LL);
      if ( (char *)v7 == (char *)sub_180038650 )
        sub_180038650(v6);
      else
        v7(v6);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 136LL))(*v5);
      (*(void (__fastcall **)(__int64, tagRECT *))(*(_QWORD *)(a1 + 216) + 32LL))(a1 + 216, &rc);
      InflateRect(&rc, -*(_DWORD *)(a1 + 388), 0);
      rc.left += *(_DWORD *)(a1 + 304);
      rc.right -= *(_DWORD *)(a1 + 308);
      v9 = *(_DWORD *)(a1 + 252);
      v10 = *(_DWORD *)(a1 + 248);
      rc.top += *(_DWORD *)(a1 + 312);
      v11 = v9 - *(_DWORD *)(a1 + 244);
      v12 = v10 - *(_DWORD *)(a1 + 240);
      v13 = *(_DWORD *)(a1 + 320);
      rc.bottom -= *(_DWORD *)(a1 + 316);
      v14 = MulDiv(v13, v12, v11);
      left = rc.left;
      v16 = *(_DWORD *)(a1 + 324);
      v17 = v16 + v14;
      if ( (rc.right - rc.left) / 2 - (*(_DWORD *)(a1 + 792) * (v16 + v14) - v16) / 2 + rc.left > rc.left )
        left = (rc.right - rc.left) / 2 - (*(_DWORD *)(a1 + 792) * v17 - v16) / 2 + rc.left;
      top = rc.top;
      v29 = left;
      v31 = left + v14;
      bottom = rc.bottom;
      ThreadUILanguage = GetThreadUILanguage();
      if ( (unsigned int)sub_18005CB94(ThreadUILanguage) )
      {
        v19 = v29 - *(_DWORD *)(a1 + 388);
        v20 = sub_1801E0284(a1, *(unsigned int *)(a1 + 792));
        v21 = v19 + v19 + v20 - v31;
        v22 = v21 - v29;
        v29 = v21;
        v31 += v22;
        v17 = -v17;
      }
      v23 = *(__int64 **)(a1 + 784);
      v24 = &v23[*(_QWORD *)(a1 + 792)];
      while ( v23 != v24 )
      {
        v26 = *v23;
        v25 = v26;
        sub_1800902D8(&v26);
        (*(void (__fastcall **)(__int64, LONG *))(*(_QWORD *)v25 + 104LL))(v25, &v29);
        v29 += v17;
        v31 += v17;
        sub_1800905C0(&v26);
        ++v23;
      }
    }
    v27 = 0LL;
    if ( *(_QWORD *)(a1 + 72) && (int)sub_18009066C(a1 + 72, &v27) >= 0 )
    {
      v8 = *(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 80LL);
      if ( (char *)v8 == (char *)sub_18008D6F0 )
        sub_18008D6F0(v27);
      else
        v8(v27);
    }
    sub_180008184(&v27);
    sub_180088A04(v28);
  }
}
