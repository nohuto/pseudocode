/*
 * XREFs of sub_18038A360 @ 0x18038A360
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180376DF0 @ 0x180376DF0 (sub_180376DF0.c)
 *     sub_18038A644 @ 0x18038A644 (sub_18038A644.c)
 */

__int64 __fastcall sub_18038A360(__int64 a1)
{
  LARGE_INTEGER v1; // r12
  __int64 v3; // rdi
  char v4; // al
  HRESULT v5; // r13d
  HRESULT v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // r14d
  bool v9; // si
  HRESULT v10; // eax
  __int64 v11; // rax
  __int64 v13; // [rsp+40h] [rbp-69h] BYREF
  _DWORD v14[4]; // [rsp+50h] [rbp-59h] BYREF
  __int64 v15; // [rsp+60h] [rbp-49h]
  __int64 v16; // [rsp+68h] [rbp-41h]
  __int64 v17; // [rsp+70h] [rbp-39h]
  __int64 v18; // [rsp+78h] [rbp-31h]
  int v19; // [rsp+80h] [rbp-29h]
  int v20; // [rsp+84h] [rbp-25h]
  int v21; // [rsp+88h] [rbp-21h]
  int v22; // [rsp+8Ch] [rbp-1Dh]
  __int64 v23; // [rsp+90h] [rbp-19h]
  __int64 v24; // [rsp+98h] [rbp-11h]
  __int64 v25; // [rsp+A0h] [rbp-9h]
  volatile signed __int32 *v26; // [rsp+A8h] [rbp-1h] BYREF
  int v27; // [rsp+B0h] [rbp+7h]
  int v28; // [rsp+B4h] [rbp+Bh]
  char v29; // [rsp+B8h] [rbp+Fh]
  __int64 *v30; // [rsp+110h] [rbp+67h] BYREF
  void *ppv; // [rsp+118h] [rbp+6Fh] BYREF
  __int64 v32; // [rsp+120h] [rbp+77h] BYREF
  LARGE_INTEGER v33; // [rsp+128h] [rbp+7Fh] BYREF

  v1.QuadPart = 0LL;
  v14[0] = *(_DWORD *)(a1 + 192);
  v14[1] = *(_DWORD *)(a1 + 196);
  v3 = 0LL;
  v14[2] = *(_DWORD *)(a1 + 200);
  v16 = *(_QWORD *)(a1 + 104);
  v17 = *(_QWORD *)(a1 + 128);
  v18 = *(_QWORD *)(a1 + 152);
  v19 = *(_DWORD *)(a1 + 176);
  v20 = *(_DWORD *)(a1 + 180);
  v21 = *(_DWORD *)(a1 + 184);
  v22 = *(_DWORD *)(a1 + 188);
  v23 = *(_QWORD *)(a1 + 80);
  v24 = *(_QWORD *)(a1 + 208);
  v25 = *(_QWORD *)(a1 + 216);
  v15 = *(_QWORD *)(a1 + 48);
  v27 = *(_DWORD *)(a1 + 232);
  v28 = *(_DWORD *)(a1 + 236);
  v4 = *(_BYTE *)(a1 + 240);
  *(_DWORD *)(a1 + 204) = 1;
  v29 = v4;
  v32 = 0LL;
  v13 = 0LL;
  v26 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v5 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 224), &stru_180612478, &ppv);
  if ( v5 >= 0 )
  {
    sub_1800B27BC(&v26);
    v5 = (**(__int64 (__fastcall ***)(void *, const IID *, volatile signed __int32 **))ppv)(ppv, &iid, &v26);
    if ( v5 >= 0 )
    {
      sub_180008184(&v32);
      v6 = sub_18038A644(v14, &v32, 1LL);
      v3 = v32;
      v5 = v6;
    }
  }
  v30 = 0LL;
  sub_180008184((__int64 *)&v30);
  v30 = 0LL;
  if ( *(_QWORD *)(a1 + 40)
    && (int)sub_1800B79AC((__int64 *)(a1 + 40), (const IID *)dword_180621DD8, (LPVOID *)&v30, 1) >= 0 )
  {
    if ( v5 >= 0 && (qword_18075F640 & 8) != 0 )
      sub_180050F78(v7, &stru_180659220, *(const wchar_t **)(a1 + 104), *(_DWORD *)(a1 + 176));
    v8 = *(_DWORD *)(a1 + 176);
    v9 = v8 == 0;
    if ( *(_BYTE *)(a1 + 240) )
    {
      v33.QuadPart = 0LL;
      if ( v5 >= 0 )
      {
        v10 = sub_180376DF0((int (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv, &v33);
        v1 = v33;
        v5 = v10;
      }
      (*(void (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, bool, LARGE_INTEGER, _DWORD, HRESULT, __int64))(*v30 + 40))(
        v30,
        v3,
        *(_QWORD *)(a1 + 104),
        *(unsigned int *)(a1 + 196),
        v9,
        v1,
        *(_DWORD *)(a1 + 236),
        v5,
        v13);
    }
    else
    {
      v11 = *v30;
      if ( v5 < 0 )
        (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, bool, HRESULT))(v11 + 32))(
          v30,
          *(_QWORD *)(a1 + 104),
          v8,
          v9,
          v5);
      else
        (*(void (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, bool))(v11 + 24))(
          v30,
          v3,
          *(_QWORD *)(a1 + 104),
          *(unsigned int *)(a1 + 196),
          v9);
    }
  }
  *(_DWORD *)(a1 + 204) = 4;
  sub_180008184((__int64 *)&v30);
  sub_180008184((__int64 *)&ppv);
  sub_1800B27BC(&v26);
  sub_1800CE624(&v13);
  sub_180008184(&v32);
  return (unsigned int)v5;
}
