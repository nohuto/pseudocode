/*
 * XREFs of sub_1802DF8D4 @ 0x1802DF8D4
 * Callers:
 *     sub_1802D7110 @ 0x1802D7110 (sub_1802D7110.c)
 *     sub_1802DA040 @ 0x1802DA040 (sub_1802DA040.c)
 *     sub_1802DFD74 @ 0x1802DFD74 (sub_1802DFD74.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D2AA0 @ 0x1802D2AA0 (sub_1802D2AA0.c)
 *     sub_1802DF638 @ 0x1802DF638 (sub_1802DF638.c)
 *     sub_1802DF734 @ 0x1802DF734 (sub_1802DF734.c)
 *     sub_1802DFFD0 @ 0x1802DFFD0 (sub_1802DFFD0.c)
 *     sub_180550F30 @ 0x180550F30 (sub_180550F30.c)
 *     sub_180551730 @ 0x180551730 (sub_180551730.c)
 *     sub_18059EB1C @ 0x18059EB1C (sub_18059EB1C.c)
 *     sub_1805A138C @ 0x1805A138C (sub_1805A138C.c)
 */

__int64 __fastcall sub_1802DF8D4(
        __int64 *a1,
        const WCHAR *a2,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64 *),
        HWND a4,
        __int64 a5,
        unsigned int *a6,
        unsigned int a7,
        __int64 a8,
        IUnknown *a9)
{
  HRESULT v10; // esi
  __int64 (__fastcall ***v12)(_QWORD, const IID *, __int64 *); // r13
  HMONITOR v13; // rax
  bool v14; // zf
  char v15; // r12
  int v16; // eax
  unsigned int v17; // r15d
  bool v18; // al
  IUnknown *v19; // rdi
  unsigned __int64 v20; // r14
  unsigned int v21; // r13d
  __int64 v22; // rcx
  char v23; // bl
  _OWORD *v24; // rax
  char v25; // r14
  __int128 v26; // xmm1
  __int64 v27; // rax
  __int64 v28; // r12
  void *v29; // rcx
  int v30; // eax
  void *v31; // rcx
  bool v33; // [rsp+40h] [rbp-C0h]
  void *v34; // [rsp+48h] [rbp-B8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-B0h] BYREF
  HRESULT v36; // [rsp+58h] [rbp-A8h]
  const WCHAR *v37; // [rsp+60h] [rbp-A0h]
  LONG left; // [rsp+68h] [rbp-98h] BYREF
  LONG top; // [rsp+6Ch] [rbp-94h]
  unsigned int *v40; // [rsp+70h] [rbp-90h]
  IUnknown *punk; // [rsp+78h] [rbp-88h]
  __int64 *v42; // [rsp+80h] [rbp-80h]
  __int64 (__fastcall ***v43)(_QWORD, const IID *, __int64 *); // [rsp+88h] [rbp-78h]
  HMONITOR v44; // [rsp+90h] [rbp-70h]
  __int64 v45; // [rsp+98h] [rbp-68h]
  _BYTE v46[32]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v47[2]; // [rsp+C0h] [rbp-40h] BYREF
  void *v48; // [rsp+E0h] [rbp-20h] BYREF
  int v49; // [rsp+E8h] [rbp-18h]
  tagRECT Rect; // [rsp+F0h] [rbp-10h] BYREF

  v10 = 0;
  left = 0;
  v12 = a3;
  top = 0;
  v42 = a1;
  punk = a9;
  v37 = a2;
  v43 = a3;
  v45 = a5;
  v40 = a6;
  if ( GetWindowRect(a4, &Rect) )
  {
    left = Rect.left;
    top = Rect.top;
  }
  v13 = MonitorFromWindow(a4, 1u);
  v14 = (a6[6] & 1) == 0;
  v44 = v13;
  if ( v14 )
  {
    v15 = 0;
  }
  else
  {
    v15 = 1;
    (*(void (__fastcall **)(__int64, void **))(*(_QWORD *)a8 + 24LL))(a8, &v48);
    if ( (_DWORD)v48 != -1 )
    {
      v34 = 0LL;
      sub_180008184((__int64 *)&v34);
      if ( (int)(**v12)(v12, &stru_180612478, (__int64 *)&v34) >= 0 )
      {
        v16 = sub_1805A138C(v34);
        sub_18059EB1C(v16 < 0, (_DWORD)v48, HIDWORD(v48), v49, v16 < 0);
      }
      sub_180008184((__int64 *)&v34);
    }
  }
  ppvOut = 0LL;
  v36 = -2147467259;
  v17 = -1;
  v18 = v15 && CompareStringOrdinal(a2, -1, L"Microsoft.Windows.Desktop", -1, 1) == 2;
  v33 = v18;
  if ( !v15 )
    goto LABEL_24;
  v17 = v18 + 6;
  sub_180008184((__int64 *)&ppvOut);
  v19 = punk;
  v36 = IUnknown_QueryService(punk, &stru_1806B4A88, &stru_1806218E8, &ppvOut);
  if ( v36 < 0 )
  {
LABEL_25:
    sub_180550F30(v46, v12);
    if ( !v15 || (unsigned __int8)sub_180551730(v46) )
    {
      v24 = v40;
      v23 = 0;
      if ( (v40[6] & 2) == 0 )
      {
LABEL_31:
        if ( v10 < 0 )
          goto LABEL_49;
        v25 = 1;
        if ( !v23
          || (v26 = v24[1],
              v47[0] = *v24,
              v27 = *v42,
              v47[1] = v26,
              (*(unsigned __int8 (__fastcall **)(__int64 *, _QWORD, _OWORD *))(v27 + 8))(v42, a7, v47)) )
        {
          v28 = (__int64)v37;
        }
        else
        {
          v48 = 0LL;
          sub_180008184((__int64 *)&v48);
          v10 = IUnknown_QueryService(v19, &stru_1806A6708, &stru_1806B2800, &v48);
          if ( v10 < 0 )
          {
            v28 = (__int64)v37;
          }
          else
          {
            v28 = (__int64)v37;
            if ( (*(int (__fastcall **)(void *, const WCHAR *))(*(_QWORD *)v48 + 40LL))(v48, v37) >= 0 )
            {
              v25 = 0;
              sub_1802DF734(v29, v28, v12);
            }
            v34 = 0LL;
            sub_180008184((__int64 *)&v34);
            if ( IUnknown_QueryService(punk, &SID_SMenuPopup, &stru_1806B7588, &v34) >= 0 )
              v10 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v34 + 72LL))(v34, 0LL);
            sub_180008184((__int64 *)&v34);
          }
          sub_180008184((__int64 *)&v48);
        }
        if ( v10 < 0 )
          goto LABEL_49;
        if ( v25 )
        {
          v30 = sub_1802DF638((__int64)v42, (__int64)v44, *v40, a7, (__int64)v12, v28, v45);
          v10 = v30;
          if ( v33 )
          {
            if ( v30 < 0 )
              goto LABEL_49;
            sub_1802DF734(v31, v28, v12);
          }
        }
        if ( v10 >= 0 )
        {
LABEL_52:
          sub_1802D2AA0((__int64)v46);
          goto LABEL_53;
        }
LABEL_49:
        if ( v17 != -1 && v36 >= 0 )
          (*(void (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppvOut + 64LL))(ppvOut, v17, 1LL);
        goto LABEL_52;
      }
      v10 = sub_1802DFFD0(v22, &left, v19);
    }
    else
    {
      v23 = 1;
    }
    v24 = v40;
    goto LABEL_31;
  }
  v48 = (void *)0x600000007LL;
  v20 = 0LL;
  do
  {
    if ( v20 >= 2 )
      break;
    v21 = *((_DWORD *)&v48 + v20);
    if ( v21 != v17 )
    {
      v10 = (*(__int64 (__fastcall **)(void *, _QWORD, void **))(*(_QWORD *)ppvOut + 72LL))(ppvOut, v21, &v34);
      if ( v10 >= 0 )
      {
        if ( (_DWORD)v34 )
          (*(void (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppvOut + 64LL))(ppvOut, v21, 1LL);
      }
    }
    ++v20;
  }
  while ( v10 >= 0 );
  if ( v10 >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppvOut + 56LL))(ppvOut, v17, 1LL);
    v12 = v43;
LABEL_24:
    v19 = punk;
    goto LABEL_25;
  }
LABEL_53:
  sub_180008184((__int64 *)&ppvOut);
  return (unsigned int)v10;
}
