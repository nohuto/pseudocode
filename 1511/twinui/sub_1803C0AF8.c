/*
 * XREFs of sub_1803C0AF8 @ 0x1803C0AF8
 * Callers:
 *     sub_1803C0F68 @ 0x1803C0F68 (sub_1803C0F68.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_1800C5A78 @ 0x1800C5A78 (sub_1800C5A78.c)
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_18014A4B0 @ 0x18014A4B0 (sub_18014A4B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D7C00 @ 0x1802D7C00 (sub_1802D7C00.c)
 *     sub_1803075C4 @ 0x1803075C4 (sub_1803075C4.c)
 */

__int64 __fastcall sub_1803C0AF8(__int64 a1, __int64 a2, __int64 *a3)
{
  int v6; // r13d
  unsigned int v7; // r14d
  int v8; // ebx
  __int64 v9; // rdi
  int v10; // eax
  const wchar_t *v11; // rdi
  _QWORD *v12; // rcx
  __int64 v13; // r8
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rax
  int v16; // eax
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rax
  unsigned int v20; // [rsp+30h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-48h] BYREF
  __int64 v22; // [rsp+40h] [rbp-40h] BYREF
  const WCHAR *v23; // [rsp+48h] [rbp-38h] BYREF
  __int64 v24[3]; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v25[3]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v26; // [rsp+C0h] [rbp+40h] BYREF
  int v27; // [rsp+D8h] [rbp+58h] BYREF

  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 48LL))(a1, &v27);
  if ( v6 >= 0 )
  {
    if ( v27 )
    {
      v7 = 0;
      if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 56LL))(a1, &v20) >= 0 )
      {
        do
        {
          if ( v7 >= v20 )
            break;
          v22 = 0LL;
          sub_180008184(&v22);
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 72LL))(a1, v7, &v22);
          if ( v8 >= 0 )
          {
            pv = 0LL;
            v9 = v22;
            CoTaskMemFree(0LL);
            v10 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v9 + 56LL))(v9, &pv);
            v11 = 0LL;
            v8 = v10;
            if ( v10 >= 0 && *(_WORD *)pv )
            {
              if ( !(unsigned __int8)sub_18014A4B0(a3) )
              {
                sub_1800C5BEC(v12);
                v8 = 0;
                if ( (unsigned __int64)a3[1] >= 0x1FF )
                {
                  if ( (unsigned __int64)a3[1] > 0x1FF )
                  {
                    a3[1] = 511LL;
                    *(_WORD *)(*a3 + 1022) = 0;
                  }
                }
                else
                {
                  v14 = 511 - a3[1];
                  v15 = -1LL;
                  do
                    ++v15;
                  while ( *(_WORD *)(a2 + 2 * v15) );
                  if ( v14 >= v15 )
                  {
                    v14 = -1LL;
                    do
                      ++v14;
                    while ( *(_WORD *)(a2 + 2 * v14) );
                  }
                  v8 = sub_1800C5A78(a3, a2, v14);
                }
              }
              if ( v8 >= 0 )
              {
                memset(v25, 0, sizeof(v25));
                v8 = -2147023728;
                if ( sub_1800C6650((HMODULE)&_ImageBase, 0x11A5u, v13, &v23, &v26) )
                {
                  v16 = sub_1802D7C00(v25, (__int64)v23, (unsigned __int16)v26);
                  v11 = (const wchar_t *)v25[0];
                  v8 = v16;
                }
                if ( v8 >= 0 )
                {
                  memset(v24, 0, sizeof(v24));
                  v8 = sub_1803075C4(v24, v11, pv);
                  if ( v8 >= 0 )
                  {
                    sub_1800C5BEC(a3);
                    v8 = 0;
                    if ( (unsigned __int64)a3[1] >= 0x1FF )
                    {
                      if ( (unsigned __int64)a3[1] > 0x1FF )
                      {
                        a3[1] = 511LL;
                        *(_WORD *)(*a3 + 1022) = 0;
                      }
                    }
                    else
                    {
                      v17 = 511 - a3[1];
                      v18 = -1LL;
                      do
                        ++v18;
                      while ( *(_WORD *)(v24[0] + 2 * v18) );
                      if ( v17 >= v18 )
                      {
                        v17 = -1LL;
                        do
                          ++v17;
                        while ( *(_WORD *)(v24[0] + 2 * v17) );
                      }
                      v8 = sub_1800C5A78(a3, v24[0], v17);
                    }
                  }
                  sub_180049F70((__int64)v24);
                }
                sub_180049F70((__int64)v25);
              }
            }
            CoTaskMemFree(pv);
          }
          sub_180008184(&v22);
          ++v7;
        }
        while ( v8 >= 0 );
      }
    }
  }
  return (unsigned int)v6;
}
