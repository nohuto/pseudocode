/*
 * XREFs of sub_18049B7F8 @ 0x18049B7F8
 * Callers:
 *     sub_18049AA64 @ 0x18049AA64 (sub_18049AA64.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180043A60 @ 0x180043A60 (sub_180043A60.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18049A8A0 @ 0x18049A8A0 (sub_18049A8A0.c)
 *     sub_18049B27C @ 0x18049B27C (sub_18049B27C.c)
 */

__int64 __fastcall sub_18049B7F8(__int64 a1, HWND Ancestor, int a3, int a4)
{
  HRESULT PrimaryIdentities; // eax
  unsigned int v9; // ebx
  int v10; // edx
  unsigned int v11; // r15d
  char v12; // r14
  _QWORD *v13; // r15
  LPVOID v14; // rdi
  int v15; // edx
  int v16; // r9d
  int v17; // eax
  int v18; // ebx
  bool v19; // zf
  LPVOID ppv; // [rsp+30h] [rbp-59h] BYREF
  int v21; // [rsp+38h] [rbp-51h] BYREF
  int v22; // [rsp+3Ch] [rbp-4Dh]
  __int64 *v23; // [rsp+40h] [rbp-49h] BYREF
  _QWORD v24[2]; // [rsp+48h] [rbp-41h] BYREF
  char v25; // [rsp+58h] [rbp-31h]
  MSG Msg; // [rsp+60h] [rbp-29h] BYREF
  tagRECT Rect; // [rsp+90h] [rbp+7h] BYREF
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+5Fh]

  v22 = a3;
  if ( a4 == 1 )
    return 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  PrimaryIdentities = CoCreateInstance(&stru_18061EF28, 0LL, 1u, &stru_18061F8C0, &ppv);
  v9 = PrimaryIdentities;
  if ( PrimaryIdentities >= 0 )
  {
    v11 = 4097;
    if ( Ancestor == GetDesktopWindow() )
    {
      v12 = 1;
      v11 = 268439553;
    }
    else
    {
      v12 = 0;
      Ancestor = GetAncestor(Ancestor, 2u);
    }
    PrimaryIdentities = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, 0LL);
    v9 = PrimaryIdentities;
    if ( PrimaryIdentities < 0 )
    {
      v10 = 262;
      goto LABEL_18;
    }
    PrimaryIdentities = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, v11);
    v9 = PrimaryIdentities;
    if ( PrimaryIdentities < 0 )
    {
      v10 = 263;
      goto LABEL_18;
    }
    GetWindowRect(Ancestor, &Rect);
    v13 = (_QWORD *)(a1 + 120);
    Rect.top = (Rect.top + Rect.bottom) / 2;
    if ( v12 )
      Ancestor = 0LL;
    v14 = ppv;
    sub_180008184((__int64 *)(a1 + 120));
    PrimaryIdentities = (*(__int64 (__fastcall **)(LPVOID, HWND, tagRECT *, __int64, __int64))(*(_QWORD *)v14 + 48LL))(
                          v14,
                          Ancestor,
                          &Rect,
                          1LL,
                          a1 + 120);
    v9 = PrimaryIdentities;
    if ( PrimaryIdentities < 0 )
    {
      v10 = 276;
      goto LABEL_18;
    }
    PrimaryIdentities = EdpGetPrimaryIdentities(&v23, &v21);
    v9 = PrimaryIdentities;
    if ( PrimaryIdentities < 0 )
    {
      v10 = 283;
      goto LABEL_18;
    }
    v24[0] = &v21;
    v24[1] = &v23;
    v25 = 1;
    if ( v21 == 1 )
    {
      v17 = sub_18049B27C(a1, v22, *v23, a4 == 3);
      v9 = v17;
      if ( v17 >= 0 )
      {
        v17 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 272LL))(*v13);
        v9 = v17;
        if ( v17 >= 0 )
        {
          if ( v12 || (v18 = 0, EnableWindow(Ancestor, 0)) )
            v18 = 1;
          while ( GetMessageW(&Msg, 0LL, 0, 0) )
          {
            TranslateMessage(&Msg);
            DispatchMessageW(&Msg);
          }
          if ( !v18 )
            EnableWindow(Ancestor, 1);
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 296LL))(*v13);
          v19 = *(_DWORD *)(a1 + 128) == 12423;
          *(_DWORD *)(a1 + 128) = 12421;
          v9 = !v19;
          goto LABEL_35;
        }
        v15 = 298;
      }
      else
      {
        v15 = 296;
      }
      v16 = v17;
    }
    else
    {
      v9 = -2147024809;
      v15 = 294;
      v16 = -2147024809;
    }
    sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp", v16);
LABEL_35:
    sub_18049A8A0((__int64)v24);
    goto LABEL_36;
  }
  v10 = 245;
LABEL_18:
  sub_1800E45D0(
    (int)retaddr,
    v10,
    (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
    PrimaryIdentities);
LABEL_36:
  sub_180043A60((__int64 *)&ppv);
  return v9;
}
