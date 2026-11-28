/*
 * XREFs of sub_18054C3D8 @ 0x18054C3D8
 * Callers:
 *     sub_1800B8A10 @ 0x1800B8A10 (sub_1800B8A10.c)
 *     sub_18021C450 @ 0x18021C450 (sub_18021C450.c)
 *     sub_1802B6D8C @ 0x1802B6D8C (sub_1802B6D8C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801E5184 @ 0x1801E5184 (sub_1801E5184.c)
 *     sub_1801E51FC @ 0x1801E51FC (sub_1801E51FC.c)
 *     sub_1801E5274 @ 0x1801E5274 (sub_1801E5274.c)
 *     sub_1801E52D0 @ 0x1801E52D0 (sub_1801E52D0.c)
 *     sub_1805506C4 @ 0x1805506C4 (sub_1805506C4.c)
 */

__int64 __fastcall sub_18054C3D8(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4, _QWORD *a5)
{
  int v8; // edi
  HDC CompatibleDC; // rax
  HDC v10; // r14
  HGDIOBJ v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 v15; // rdx
  void *v16; // rsi
  HGDIOBJ v17; // rax
  void *ppvObj; // [rsp+30h] [rbp-81h] BYREF
  HGDIOBJ h; // [rsp+38h] [rbp-79h] BYREF
  HGDIOBJ v21; // [rsp+40h] [rbp-71h]
  _QWORD v22[12]; // [rsp+50h] [rbp-61h] BYREF
  _DWORD v23[4]; // [rsp+B0h] [rbp-1h] BYREF

  *a5 = 0LL;
  v8 = sub_1805506C4(a1, a4, 0LL, &h);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v8 = -2147467259;
  CompatibleDC = CreateCompatibleDC(0LL);
  v10 = CompatibleDC;
  if ( !CompatibleDC )
  {
LABEL_19:
    DeleteObject(h);
    *a5 = 0LL;
    return (unsigned int)v8;
  }
  v11 = SelectObject(CompatibleDC, h);
  v23[0] = 0;
  v23[1] = 0;
  v21 = v11;
  v23[2] = *a4;
  v23[3] = a4[1];
  api_ms_win_shlwapi_ie_l1_1_0_197(v10, v23, 0xFFFFFFFFLL);
  ppvObj = 0LL;
  if ( a1 )
  {
    v8 = -2147024882;
    v12 = sub_1801E51FC(*a4, a4[1]);
    v14 = v12;
    if ( !v12 )
      goto LABEL_13;
    a2 = sub_1801E52D0(v12, v13, a1);
    if ( a2 != -1 )
      v8 = sub_1801E5184(v14, v15, (__int64)&ppvObj);
    sub_1801E5274(v14);
  }
  else
  {
    v8 = SHGetImageList(-1, &stru_1806D65D0, &ppvObj);
    if ( v8 < 0 )
      goto LABEL_13;
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 256LL))(ppvObj, *a4, a4[1]);
    if ( v8 < 0 )
      goto LABEL_13;
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 296LL))(ppvObj, a2, 0LL);
  }
  if ( v8 >= 0 )
  {
    LODWORD(v22[0]) = 88;
    memset(&v22[1], 0, 0x50uLL);
    v22[5] = *(_QWORD *)a4;
    v22[7] = 0xFF000000FF000000uLL;
    LODWORD(v22[2]) = a2 & 0xFFFFFF;
    v22[3] = v10;
    LODWORD(v22[8]) = 327681;
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvObj + 64LL))(ppvObj, v22);
  }
LABEL_13:
  v16 = ppvObj;
  ppvObj = 0LL;
  if ( v16 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
  v17 = SelectObject(v10, v21);
  *a5 = v17;
  if ( v8 >= 0 && !v17 )
    v8 = -2147467259;
  DeleteDC(v10);
  if ( v8 < 0 )
    goto LABEL_19;
  return (unsigned int)v8;
}
