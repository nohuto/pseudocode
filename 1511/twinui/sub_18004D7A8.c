/*
 * XREFs of sub_18004D7A8 @ 0x18004D7A8
 * Callers:
 *     sub_18004D0AC @ 0x18004D0AC (sub_18004D0AC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180047BA8 @ 0x180047BA8 (sub_180047BA8.c)
 *     sub_18004BEF8 @ 0x18004BEF8 (sub_18004BEF8.c)
 *     sub_18004C314 @ 0x18004C314 (sub_18004C314.c)
 *     sub_18004C518 @ 0x18004C518 (sub_18004C518.c)
 *     sub_18004DB8C @ 0x18004DB8C (sub_18004DB8C.c)
 *     sub_18004DF60 @ 0x18004DF60 (sub_18004DF60.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

__int64 __fastcall sub_18004D7A8(__int64 a1, __int64 a2, const WCHAR *a3, int a4, __int64 a5)
{
  _QWORD *v5; // rsi
  char v10; // di
  int v11; // ebx
  __int64 v12; // rcx
  int v13; // eax
  __int128 v15; // [rsp+58h] [rbp-61h] BYREF
  __int64 v16; // [rsp+68h] [rbp-51h]
  LPVOID ppv; // [rsp+78h] [rbp-41h] BYREF
  int v18; // [rsp+80h] [rbp-39h] BYREF
  _DWORD ppwsz[3]; // [rsp+84h] [rbp-35h] BYREF
  __int64 v20; // [rsp+90h] [rbp-29h]
  __int64 v21; // [rsp+98h] [rbp-21h]
  LPCWSTR psz; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v23; // [rsp+A8h] [rbp-11h]
  __int64 v24; // [rsp+B0h] [rbp-9h]
  int v25[2]; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v26; // [rsp+C0h] [rbp+7h]
  __int64 v27; // [rsp+C8h] [rbp+Fh]
  __int64 v28; // [rsp+D0h] [rbp+17h] BYREF
  __int64 v29; // [rsp+D8h] [rbp+1Fh]
  __int64 v30; // [rsp+E0h] [rbp+27h]

  v5 = (_QWORD *)a5;
  psz = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  *(_QWORD *)a5 = 0LL;
  LODWORD(v16) = 15;
  v15 = xmmword_1805F5DA8;
  sub_1800C57DC(&psz);
  v23 = -1LL;
  v24 = -1LL;
  sub_18004DB8C(a2, &v15, &psz);
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v10 = 1;
  v11 = CoCreateInstance(&stru_18060DE90, 0LL, 1u, &stru_18060DEA0, &ppv);
  if ( v11 >= 0 )
  {
    sub_18004C314((__int64)ppv, a1);
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    sub_1800C57DC(&v28);
    v29 = -1LL;
    v30 = -1LL;
    v11 = sub_180047BA8(v12, &v28);
    if ( v11 >= 0 )
    {
      v18 = 2;
      v15 = xmmword_1805F5DC0;
      memset(ppwsz, 0, sizeof(ppwsz));
      v20 = 0LL;
      v21 = 0LL;
      *(_QWORD *)v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      LODWORD(v16) = 21;
      sub_1800C57DC(v25);
      v26 = -1LL;
      v27 = -1LL;
      sub_18004DB8C(a2, &v15, v25);
      sub_1800C57DC(&ppwsz[1]);
      v20 = -1LL;
      v21 = -1LL;
      v11 = sub_18004DF60((int)ppv, v25[0], a4, (int)&v18, (__int64)ppwsz, v28, a3, (LPWSTR *)&ppwsz[1], (__int64)&a5);
      if ( v11 >= 0 )
      {
        v15 = 0uLL;
        v16 = 0LL;
        if ( (_BYTE)a5 )
        {
          v13 = sub_18004C518((__int64)&v15, &ppwsz[1]);
        }
        else
        {
          if ( psz )
            v10 = *psz == 0;
          sub_1800C57DC(&v15);
          *((_QWORD *)&v15 + 1) = -1LL;
          v16 = -1LL;
          v13 = sub_18004BEF8(psz, *(PCWSTR *)&ppwsz[1], v10, (WCHAR **)&v15);
        }
        v11 = v13;
        if ( v13 >= 0 )
        {
          *v5 = v15;
          v15 = 0uLL;
          v16 = 0LL;
        }
        sub_1800C57DC(&v15);
      }
      sub_1800C57DC(v25);
      sub_1800C57DC(&ppwsz[1]);
    }
    sub_1800C57DC(&v28);
  }
  sub_180008184((__int64 *)&ppv);
  sub_1800C57DC(&psz);
  return (unsigned int)v11;
}
