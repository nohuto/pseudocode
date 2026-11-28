/*
 * XREFs of sub_18021DF40 @ 0x18021DF40
 * Callers:
 *     sub_180217C50 @ 0x180217C50 (sub_180217C50.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802199FC @ 0x1802199FC (sub_1802199FC.c)
 *     sub_180219EE0 @ 0x180219EE0 (sub_180219EE0.c)
 *     sub_18021ACC0 @ 0x18021ACC0 (sub_18021ACC0.c)
 *     sub_180223480 @ 0x180223480 (sub_180223480.c)
 *     sub_180262154 @ 0x180262154 (sub_180262154.c)
 *     sub_180566EDC @ 0x180566EDC (sub_180566EDC.c)
 */

__int64 __fastcall sub_18021DF40(
        __int64 a1,
        void *a2,
        const WCHAR *a3,
        const WCHAR *a4,
        int a5,
        int a6,
        int a7,
        void *a8,
        const wchar_t *a9,
        int a10,
        const OLECHAR *a11,
        const WCHAR *a12,
        __int64 a13)
{
  int v16; // ebx
  int v17; // ecx
  HANDLE EventW; // rax
  signed __int32 LastError; // eax
  HANDLE v20; // rax
  __int64 v21; // rdx
  signed __int32 v22; // eax
  unsigned __int64 v23; // rsi
  __int64 v24; // rcx
  unsigned __int64 v25; // r9
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rcx
  const wchar_t *v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r9
  __int64 v33; // [rsp+20h] [rbp-E0h]
  __int64 v34; // [rsp+20h] [rbp-E0h]
  __int64 v35; // [rsp+28h] [rbp-D8h]
  LPVOID v36; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  LPCOLESTR lpsz[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v39[272]; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t Buffer[256]; // [rsp+280h] [rbp+180h] BYREF

  v36 = a8;
  lpsz[0] = a11;
  pv = a2;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 68) & 1) != 0
    && *((_BYTE *)RequestContext + 65) >= 4u )
  {
    sub_180223480(*((_QWORD *)RequestContext + 7), (_DWORD)a2, (_DWORD)a3, (_DWORD)a3, (__int64)a4, a5, a6, a7);
  }
  v16 = -2147024809;
  *(_QWORD *)(a1 + 160) = a13;
  if ( a8 )
  {
    if ( a9 )
    {
      if ( a3 )
      {
        if ( a4 )
        {
          v17 = *(unsigned __int16 *)a4;
          if ( (unsigned int)(v17 - 97) <= 0x19 || (unsigned int)(v17 - 65) <= 0x19 )
          {
            sub_180262154(a1 + 376);
            *(_DWORD *)(a1 + 328) = a7;
            *(_DWORD *)(a1 + 384) = a10;
            EventW = CreateEventW(0LL, 1, 0, 0LL);
            *(_QWORD *)(a1 + 360) = EventW;
            if ( EventW )
              goto LABEL_15;
            LastError = GetLastError();
            v16 = LastError;
            if ( LastError > 0 )
              v16 = (unsigned __int16)LastError | 0x80070000;
            if ( v16 >= 0 )
            {
LABEL_15:
              v20 = CreateEventW(0LL, 1, 0, 0LL);
              *(_QWORD *)(a1 + 368) = v20;
              if ( v20 )
              {
                v16 = 0;
LABEL_20:
                v23 = -1LL;
                v24 = 0LL;
                if ( a12 )
                {
                  v25 = -1LL;
                  do
                    ++v25;
                  while ( a12[v25] );
                  v16 = sub_1800B2050(0LL, v21, a12, v25, v33, (_QWORD *)(a1 + 24));
                }
                if ( v16 >= 0 )
                {
                  v26 = -1LL;
                  do
                    ++v26;
                  while ( a3[v26] );
                  v16 = sub_1800B2050(v24, v21, a3, v26, v33, (_QWORD *)(a1 + 16));
                  if ( v16 >= 0 )
                  {
                    do
                      ++v23;
                    while ( a4[v23] );
                    v16 = sub_1800B2050(v28, v27, a4, v23, v34, (_QWORD *)(a1 + 336));
                    if ( v16 >= 0 )
                    {
                      if ( lpsz[0] )
                      {
                        sub_18004C07C((_WORD *)(a1 + 32), 39LL, (__int64)lpsz[0]);
                        CLSIDFromString(lpsz[0], (LPCLSID)(a1 + 112));
                      }
                      *(_DWORD *)(a1 + 392) = a6;
                      *(_DWORD *)(a1 + 352) = a5;
                      if ( (a5 & 0x70F00) == 0 )
                        *(_DWORD *)(a1 + 328) |= 0x40u;
                      LODWORD(v35) = 8236;
                      v16 = sub_18005C208(Buffer, 256LL, L"%c%s%c", 8234LL, v36, v35);
                      if ( v16 >= 0 )
                      {
                        v29 = a9;
                        if ( !*a9 )
                          v29 = L"shell32.dll,0";
                        v16 = sub_18004C07C(v39, 272LL, (__int64)v29);
                        if ( v16 >= 0 )
                        {
                          v16 = sub_1802199FC(v30, *(_DWORD *)(a1 + 352), &v36, v31);
                          if ( v16 >= 0 )
                          {
                            v16 = sub_180566EDC(&_ImageBase, 9978LL, &pv, v36);
                            if ( v16 >= 0 )
                            {
                              v16 = sub_180219EE0(a1, (const WCHAR *)Buffer, (const WCHAR *)pv, v39);
                              if ( v16 >= 0 )
                              {
                                v16 = sub_180566EDC(&_ImageBase, 9992LL, lpsz, v36);
                                if ( v16 >= 0 )
                                {
                                  v16 = sub_18021ACC0(a1, lpsz[0]);
                                  CoTaskMemFree((LPVOID)lpsz[0]);
                                }
                              }
                              CoTaskMemFree(pv);
                            }
                            CoTaskMemFree(v36);
                          }
                        }
                      }
                    }
                  }
                }
                return (unsigned int)v16;
              }
              v22 = GetLastError();
              v16 = v22;
              if ( v22 > 0 )
                v16 = (unsigned __int16)v22 | 0x80070000;
              if ( v16 >= 0 )
                goto LABEL_20;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v16;
}
