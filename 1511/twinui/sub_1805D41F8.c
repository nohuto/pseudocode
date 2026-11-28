/*
 * XREFs of sub_1805D41F8 @ 0x1805D41F8
 * Callers:
 *     sub_1805D4CC0 @ 0x1805D4CC0 (sub_1805D4CC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1804BD068 @ 0x1804BD068 (sub_1804BD068.c)
 *     sub_1804C3744 @ 0x1804C3744 (sub_1804C3744.c)
 *     sub_1805D31DC @ 0x1805D31DC (sub_1805D31DC.c)
 *     sub_1805D37E0 @ 0x1805D37E0 (sub_1805D37E0.c)
 *     sub_1805D38C0 @ 0x1805D38C0 (sub_1805D38C0.c)
 *     sub_1805D4900 @ 0x1805D4900 (sub_1805D4900.c)
 *     sub_1805D4AD8 @ 0x1805D4AD8 (sub_1805D4AD8.c)
 *     sub_1805D60F8 @ 0x1805D60F8 (sub_1805D60F8.c)
 */

int __fastcall sub_1805D41F8(__int64 a1)
{
  char v2; // r14
  int result; // eax
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  const WCHAR *v7; // r8
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  const WCHAR *v13; // r8
  __int64 v14; // r9
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  UINT v18; // edx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // [rsp+28h] [rbp-E0h]
  __int64 v22; // [rsp+28h] [rbp-E0h]
  __int64 v23; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v27[10]; // [rsp+58h] [rbp-B0h] BYREF
  GUID pguid; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR Buffer[256]; // [rsp+B8h] [rbp-50h] BYREF

  if ( *(_BYTE *)(a1 + 434) )
  {
    if ( (qword_18075F640 & 0x8000) != 0 )
      sub_1800E4BC4(RegHandle, &stru_18065B790);
    v2 = 0;
    result = CoCreateGuid(&pguid);
    if ( result < 0 )
      goto LABEL_23;
    v4 = *(_QWORD *)(a1 + 208);
    v23 = 0LL;
    sub_180008184(&v23);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 112LL))(v4, &v23) >= 0 )
    {
      v26 = v23;
      v24 = 0LL;
      sub_1805D37E0(&v24);
      if ( (int)sub_1805D31DC(&v24, (__int64)&pguid, &v26) >= 0
        && (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 208) + 168LL))(*(_QWORD *)(a1 + 208), &v25) >= 0 )
      {
        memset(v27, 0, 0x48uLL);
        v7 = *(const WCHAR **)(a1 + 264);
        v8 = -1LL;
        v9 = -1LL;
        LODWORD(v27[1]) = 2;
        do
          ++v9;
        while ( v7[v9] );
        if ( (int)sub_1800B2050(v6, v5, v7, v9, v21, &v27[6]) >= 0 && (int)sub_1805D38C0(v10, &v27[7]) >= 0 )
        {
          v13 = *(const WCHAR **)(a1 + 280);
          do
            ++v8;
          while ( v13[v8] );
          if ( (int)sub_1800B2050(v12, v11, v13, v8, v22, &v27[8]) >= 0 )
          {
            v14 = *(_QWORD *)(a1 + 224);
            LOWORD(v27[5]) = 9602;
            if ( (int)sub_1805D60F8(v24, v25, (unsigned int)v27, v14, (__int64)&v26) >= 0 )
            {
              v2 = 1;
              if ( (qword_18075F640 & 0x8000) != 0 )
                sub_1800E4BD8(RegHandle, &stru_180658D00, v26);
              if ( (unsigned int)WinSqmIsOptedIn() )
              {
                sub_1804C3744(*(_QWORD *)(a1 + 464), 4LL, 0LL, 0LL, 0);
                (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 464) + 80LL))(
                  *(_QWORD *)(a1 + 464),
                  *(_QWORD *)(a1 + 208));
              }
            }
          }
        }
        sub_1804BD068(v27);
      }
      sub_1805D37E0(&v24);
    }
    result = sub_180008184(&v23);
    if ( !v2 )
    {
LABEL_23:
      if ( (qword_18075F640 & 0x8000) != 0 )
        result = sub_1800E4BD8(RegHandle, &stru_180658D00, 0);
    }
    goto LABEL_35;
  }
  v15 = *(_DWORD *)(a1 + 320);
  if ( !v15 )
    goto LABEL_31;
  v16 = v15 - 1;
  if ( !v16 || (v17 = v16 - 2) == 0 )
  {
    v18 = 9538;
    goto LABEL_32;
  }
  if ( v17 != 1 )
  {
LABEL_31:
    v18 = 9535;
    goto LABEL_32;
  }
  v18 = 9541;
LABEL_32:
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v18, Buffer, 255) - 1) <= 0xFE )
    sub_1805D4900(a1, v19, Buffer);
  LOBYTE(v20) = 1;
  result = sub_1805D4AD8(v20);
LABEL_35:
  *(_BYTE *)(a1 + 432) = 1;
  return result;
}
