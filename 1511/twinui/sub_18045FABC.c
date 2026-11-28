/*
 * XREFs of sub_18045FABC @ 0x18045FABC
 * Callers:
 *     sub_180456760 @ 0x180456760 (sub_180456760.c)
 *     sub_180456DE0 @ 0x180456DE0 (sub_180456DE0.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180456678 @ 0x180456678 (sub_180456678.c)
 *     sub_18045F664 @ 0x18045F664 (sub_18045F664.c)
 *     sub_18046097C @ 0x18046097C (sub_18046097C.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_18045FABC(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, IID *, __int64 *), _DWORD *a3)
{
  unsigned __int64 v3; // rbp
  int v7; // ecx
  int v8; // ecx
  int v9; // edi
  void *v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rdx
  void *v15; // rcx
  __int64 v16; // rdx
  void *v17; // rcx
  void *v18; // rcx
  char v19; // dl
  _QWORD v21[8]; // [rsp+B0h] [rbp+B0h] BYREF

  v21[6] = -2LL;
  v3 = (unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL;
  if ( a3 )
    *a3 = 0;
  v7 = **(_DWORD **)(a1 + 376);
  if ( !v7 )
  {
LABEL_13:
    v11 = *(_QWORD *)(a1 + 248);
    if ( !v11 )
      return (unsigned int)-2147418113;
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64))(*(_QWORD *)v11 + 48LL))(
           *(_QWORD *)(a1 + 248),
           a2,
           v3 + 8);
    if ( v9 >= 0 )
    {
      v12 = **(_QWORD **)(a1 + 248);
      v13 = *(_DWORD *)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 8)
          ? (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall ***)(_QWORD, IID *, __int64 *)))(v12 + 32))(
              *(_QWORD *)(a1 + 248),
              a2)
          : (*(unsigned __int64 (__fastcall **)(_QWORD, _QWORD, __int64))(v12 + 24))(*(_QWORD *)(a1 + 248), a2, 1LL);
      v9 = v13;
      if ( v13 >= 0 )
      {
        if ( a3 )
        {
          v14 = *(unsigned int *)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
          *a3 = (*(_DWORD *)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 8) != 0) + 1;
          LOBYTE(v14) = (_DWORD)v14 == 0;
          sub_18046097C(a1, v14);
        }
        else
        {
          *(_QWORD *)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0LL;
          sub_180008184((__int64 *)(v3 + 32));
          v9 = (**a2)(a2, &stru_1806AAD30, (__int64 *)(v3 + 32));
          if ( v9 >= 0 )
          {
            *(_QWORD *)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0LL;
            *(_QWORD *)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
            v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD, unsigned __int64))(**(_QWORD **)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20)
                                                                                               + 32LL))(
                   *(_QWORD *)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20),
                   v3 + 24,
                   0LL,
                   v3 + 40);
            if ( v9 >= 0 )
            {
              *(_QWORD *)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
              sub_180008184((__int64 *)(v3 + 16));
              if ( (*(int (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, IID *, __int64 *), _QWORD, unsigned __int64, unsigned __int64))(*(_QWORD *)a1 + 88LL))(
                     a1,
                     a2,
                     *(_QWORD *)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18),
                     (unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL,
                     v3 + 16) >= 0 )
              {
                v9 = sub_18045F664(
                       v15,
                       *(_QWORD *)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
                       a2,
                       *(_DWORD *)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 8) == 0);
                if ( *(_BYTE *)v3 )
                {
                  LOBYTE(v16) = *(_DWORD *)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 8) == 0;
                  sub_18046097C(a1, v16);
                }
              }
              sub_180008184((__int64 *)(v3 + 16));
            }
            v17 = *(void **)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
            *(_QWORD *)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
            CoTaskMemFree(v17);
            v18 = *(void **)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
            *(_QWORD *)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0LL;
            CoTaskMemFree(v18);
          }
          sub_180008184((__int64 *)(v3 + 32));
        }
        if ( v9 >= 0 )
        {
          if ( (qword_18075F640 & 0x20000) != 0 )
            sub_1800E4BC4(RegHandle, &stru_18065BD60);
          if ( (unsigned __int8)sub_180456678(*(_DWORD *)(*(_QWORD *)(a1 + 376) + 12LL)) && (v19 & 8) != 0 )
            sub_1800E4BC4(RegHandle, &stru_18065AD10);
        }
      }
    }
    return (unsigned int)v9;
  }
  v8 = v7 - 1;
  if ( v8 )
  {
    if ( v8 != 1 )
      return (unsigned int)-2147418113;
    goto LABEL_13;
  }
  if ( !*(_QWORD *)(a1 + 408) )
    return (unsigned int)-2147418113;
  *(_QWORD *)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
  v9 = (*a2)[5](a2, 0LL, (__int64 *)(v3 + 8));
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 408) + 24LL))(
           *(_QWORD *)(a1 + 408),
           *(_QWORD *)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 8));
    if ( v9 >= 0 )
    {
      if ( a3 )
        *a3 = 1;
    }
  }
  sub_180008134((__int64 *)(a1 + 352), (__int64)a2);
  v10 = *(void **)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
  *(_QWORD *)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
  CoTaskMemFree(v10);
  return (unsigned int)v9;
}
