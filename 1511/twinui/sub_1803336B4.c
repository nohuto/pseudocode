/*
 * XREFs of sub_1803336B4 @ 0x1803336B4
 * Callers:
 *     sub_1803335C4 @ 0x1803335C4 (sub_1803335C4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180051604 @ 0x180051604 (sub_180051604.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E0E80 @ 0x1801E0E80 (sub_1801E0E80.c)
 *     sub_180350338 @ 0x180350338 (sub_180350338.c)
 */

char __fastcall sub_1803336B4(__int64 *a1, unsigned int a2, __int64 *a3)
{
  __int64 v6; // rax
  _DWORD *v7; // r8
  int v8; // eax
  _DWORD *v9; // r9
  int v10; // eax
  int v11; // ecx
  HDC *v12; // rcx
  __int64 v13; // rcx
  _BYTE v15[4]; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v16[4]; // [rsp+34h] [rbp-1Ch] BYREF
  __int128 v17; // [rsp+38h] [rbp-18h] BYREF

  (*(void (__fastcall **)(__int64, _BYTE *, _BYTE *))(*(_QWORD *)*a3 + 112LL))(*a3, v15, v16);
  v6 = *a1;
  v17 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(v6 + 200) + 32LL))(*(_QWORD *)(v6 + 200), a2, 2LL) >= 0
    && sub_1801E0E80((int *)&v17, *(int **)a1[1]) )
  {
    if ( *(_BYTE *)a1[2] )
    {
      v7 = (_DWORD *)a1[3];
      DWORD2(v17) -= v7[2];
      DWORD1(v17) += v7[3];
      LODWORD(v17) = DWORD2(v17) + v7[2] - v7[4];
      v8 = DWORD1(v17) + v7[5] - v7[3];
    }
    else
    {
      v9 = (_DWORD *)a1[3];
      v10 = v9[2];
      v11 = v9[3];
      DWORD2(v17) += v10;
      HIDWORD(v17) += v11;
      LODWORD(v17) = v10 + v17;
      DWORD1(v17) += v11;
      DWORD2(v17) = v17 + v9[4] - v9[2];
      v8 = DWORD1(v17) + v9[5] - v9[3];
    }
    v12 = (HDC *)a1[4];
    HIDWORD(v17) = v8;
    sub_180051604(*v12, (int *)&v17, *(_DWORD *)a1[5]);
    if ( *(_DWORD *)a1[6] )
      sub_180350338(v13, *(_QWORD *)a1[4], &v17);
  }
  sub_180008184(a3);
  return 1;
}
