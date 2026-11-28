/*
 * XREFs of sub_180403C80 @ 0x180403C80
 * Callers:
 *     sub_1800B1830 @ 0x1800B1830 (sub_1800B1830.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180403C80(__int64 a1, void (__fastcall ***a2)(_QWORD, void *, __int64 *), int a3)
{
  __int64 v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdi
  int v8; // eax
  int v9; // edx
  __int64 v10; // rdi
  int v11; // eax
  HWND hWnd; // [rsp+30h] [rbp-10h] BYREF
  HWND v14; // [rsp+38h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v16; // [rsp+60h] [rbp+20h] BYREF
  __int64 v17; // [rsp+68h] [rbp+28h] BYREF
  HANDLE hData; // [rsp+70h] [rbp+30h] BYREF
  __int64 v19; // [rsp+78h] [rbp+38h] BYREF

  LODWORD(hData) = a3;
  v16 = a1;
  v14 = 0LL;
  v19 = 0LL;
  sub_180008184(&v19);
  if ( ((int (__fastcall *)(_QWORD, void *, __int64 *))**a2)(a2, &unk_1805F0D30, &v19) < 0 )
  {
    v16 = 0LL;
    sub_1800CE624(&v16);
    (**a2)(a2, &unk_1805F0D10, &v16);
    v11 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v16 + 24LL))(v16, &hWnd);
    v6 = v11;
    if ( v11 < 0 )
    {
      sub_1800E45D0((int)retaddr, 205, (int)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp", v11);
      sub_1800CE624(&v16);
      goto LABEL_21;
    }
    sub_1800CE624(&v16);
  }
  else
  {
    v17 = 0LL;
    v4 = v19;
    sub_1800CA7D0(&v17);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, &v17);
    v6 = v5;
    if ( v5 < 0 )
    {
      sub_1800E45D0((int)retaddr, 192, (int)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp", v5);
LABEL_13:
      sub_1800CA7D0(&v17);
      goto LABEL_21;
    }
    v16 = 0LL;
    v7 = v17;
    sub_180008184(&v16);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v7 + 24LL))(
           v7,
           0LL,
           &unk_1805F0D20,
           &v16);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 195;
LABEL_12:
      sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp", v8);
      sub_180008184(&v16);
      goto LABEL_13;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v16 + 32LL))(v16, &hWnd);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 196;
      goto LABEL_12;
    }
    v10 = v17;
    sub_180008184(&v16);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)v10 + 24LL))(
           v10,
           5LL,
           &unk_1805F0D20,
           &v16);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 198;
      goto LABEL_12;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v16 + 32LL))(v16, &v14);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 199;
      goto LABEL_12;
    }
    sub_180008184(&v16);
    sub_1800CA7D0(&v17);
  }
  SetPropW(hWnd, L"WindowOverrideScaleFactor", (HANDLE)(unsigned int)hData);
  RtlPublishWnfStateData((WNF_STATE_NAME)0x5941822A3BC0875LL, 0LL, &hData, 4u, 0LL);
  if ( v14 )
    PostMessageW(v14, 0x400u, 0LL, 0LL);
  v6 = 0;
LABEL_21:
  sub_180008184(&v19);
  return v6;
}
