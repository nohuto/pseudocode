/*
 * XREFs of sub_1804A81C4 @ 0x1804A81C4
 * Callers:
 *     sub_1804A8430 @ 0x1804A8430 (sub_1804A8430.c)
 * Callees:
 *     sub_18004C550 @ 0x18004C550 (sub_18004C550.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804A81C4(const OLECHAR *a1, _QWORD *a2)
{
  _WORD *v3; // rdi
  HRESULT v4; // ebx
  int Objects; // eax
  unsigned int v6; // r8d
  unsigned int v7; // edx
  __int64 v8; // rax
  __int64 v9; // r9
  __int64 v10; // rcx
  HRESULT v11; // eax
  unsigned int v13; // [rsp+40h] [rbp-59h] BYREF
  __int64 v14; // [rsp+48h] [rbp-51h] BYREF
  _WORD *v15; // [rsp+50h] [rbp-49h] BYREF
  __int64 v16; // [rsp+58h] [rbp-41h]
  __int64 v17; // [rsp+60h] [rbp-39h]
  CLSID pclsid; // [rsp+68h] [rbp-31h] BYREF
  int v19; // [rsp+78h] [rbp-21h] BYREF
  __int128 v20; // [rsp+80h] [rbp-19h]
  int v21; // [rsp+90h] [rbp-9h]
  int v22; // [rsp+94h] [rbp-5h]
  __int64 v23; // [rsp+98h] [rbp-1h]
  int v24; // [rsp+A0h] [rbp+7h]
  int v25; // [rsp+A4h] [rbp+Bh]
  CLSID *p_pclsid; // [rsp+A8h] [rbp+Fh]
  __int128 v27; // [rsp+B0h] [rbp+17h] BYREF
  int v28; // [rsp+C0h] [rbp+27h]
  int v29; // [rsp+C4h] [rbp+2Bh]
  __int64 v30; // [rsp+C8h] [rbp+2Fh]

  *a2 = 0LL;
  v3 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v4 = CLSIDFromString(a1, &pclsid);
  v28 = 10;
  v29 = 0;
  v30 = 0LL;
  v13 = 0;
  v14 = 0LL;
  v27 = xmmword_1806D2010;
  if ( v4 >= 0 )
  {
    v21 = 2;
    v19 = 2;
    p_pclsid = &pclsid;
    v22 = 0;
    v23 = 0LL;
    v20 = xmmword_1806D1FF8;
    v24 = 13;
    v25 = 16;
    Objects = DevGetObjects(2LL, 4LL, 1LL, &v27, 1, &v19, &v13, &v14);
    v6 = v13;
    v4 = Objects;
    if ( Objects >= 0 )
    {
      v7 = 0;
      if ( v13 )
      {
        while ( 1 )
        {
          v8 = v14 + 32LL * v7;
          if ( *(_DWORD *)(v8 + 16) == 1 )
          {
            v9 = *(_QWORD *)(v8 + 24);
            if ( *(_DWORD *)(v9 + 16) == 10 )
            {
              v10 = *(_QWORD *)v9 - 0x101A47EFB725F130LL;
              if ( *(_QWORD *)v9 == 0x101A47EFB725F130LL )
                v10 = *(_QWORD *)(v9 + 8) + 0x531461739FFD0E5BLL;
              if ( !v10 && *(_DWORD *)(v9 + 32) == 18 )
                break;
            }
          }
          if ( ++v7 >= v13 )
            goto LABEL_13;
        }
        v11 = sub_1800C58B0((__int64)&v15, *(_QWORD *)(v9 + 40), 0xFFFFFFFFFFFFFFFFuLL);
        v6 = v13;
        v4 = v11;
        v3 = v15;
      }
LABEL_13:
      if ( v4 >= 0 )
        v4 = !sub_18004C550(&v15) ? 0x8000FFFF : 0;
    }
    if ( v14 )
    {
      DevFreeObjects(v6);
      v14 = 0LL;
    }
    if ( v4 >= 0 )
    {
      v15 = 0LL;
      v17 = 0LL;
      v16 = 0LL;
      *a2 = v3;
    }
  }
  sub_1800C57DC((__int64)&v15);
  return (unsigned int)v4;
}
