/*
 * XREFs of sub_18021DC10 @ 0x18021DC10
 * Callers:
 *     sub_180217B20 @ 0x180217B20 (sub_180217B20.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 *     sub_180219EE0 @ 0x180219EE0 (sub_180219EE0.c)
 *     sub_18021ACC0 @ 0x18021ACC0 (sub_18021ACC0.c)
 *     sub_180262154 @ 0x180262154 (sub_180262154.c)
 *     sub_180566EDC @ 0x180566EDC (sub_180566EDC.c)
 */

__int64 __fastcall sub_18021DC10(
        __int64 a1,
        __int64 a2,
        _OWORD *a3,
        const wchar_t *a4,
        int a5,
        int a6,
        const WCHAR *a7,
        const WCHAR *a8,
        const WCHAR *a9)
{
  PVOID v12; // rcx
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // r9
  int Instance; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // r9
  int v20; // eax
  HANDLE EventW; // rax
  signed __int32 LastError; // eax
  HANDLE v23; // rax
  signed __int32 v24; // eax
  _QWORD *v25; // r14
  __int64 v26; // r9
  __int64 v27; // r9
  LPVOID *ppv; // [rsp+20h] [rbp-30h]
  LPVOID *ppva; // [rsp+20h] [rbp-30h]
  LPVOID v31; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v32; // [rsp+38h] [rbp-18h] BYREF
  LPVOID v33[2]; // [rsp+40h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+30h] BYREF

  v12 = RequestContext;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 68) & 1) != 0
    && *((_BYTE *)RequestContext + 65) >= 4u )
  {
    sub_1801F0E00(*((_QWORD *)RequestContext + 7), 0x16u, (__int64)&unk_1806AB778, a4);
  }
  v13 = -1LL;
  v14 = -1LL;
  do
    ++v14;
  while ( a4[v14] );
  Instance = sub_1800B2050((__int64)v12, a2, (const WCHAR *)a4, v14, (__int64)ppv, (_QWORD *)(a1 + 16));
  if ( Instance >= 0 )
  {
    sub_180262154(a1 + 376);
    *(_DWORD *)(a1 + 328) = a5;
    *(_DWORD *)(a1 + 424) = a6;
    *(_OWORD *)(a1 + 112) = *a3;
    if ( StringFromGUID2((const GUID *const)(a1 + 112), (LPOLESTR)(a1 + 32), 39) )
    {
      Instance = 0;
      if ( a7 )
      {
        v18 = -1LL;
        do
          ++v18;
        while ( a7[v18] );
        Instance = sub_1800B2050(v17, v16, a7, v18, (__int64)ppva, (_QWORD *)(a1 + 432));
      }
      if ( a8 )
      {
        v19 = -1LL;
        do
          ++v19;
        while ( a8[v19] );
        Instance = sub_1800B2050(v17, v16, a8, v19, (__int64)ppva, (_QWORD *)(a1 + 24));
      }
      if ( Instance >= 0 )
      {
        if ( a9 )
        {
          do
            ++v13;
          while ( a9[v13] );
          v20 = sub_1800B2050(v17, v16, a9, v13, (__int64)ppva, (_QWORD *)(a1 + 440));
          *(_DWORD *)(a1 + 328) |= 4u;
          Instance = v20;
        }
        if ( Instance >= 0 )
        {
          EventW = CreateEventW(0LL, 1, 0, 0LL);
          *(_QWORD *)(a1 + 360) = EventW;
          if ( EventW )
            goto LABEL_26;
          LastError = GetLastError();
          Instance = LastError;
          if ( LastError > 0 )
            Instance = (unsigned __int16)LastError | 0x80070000;
          if ( Instance >= 0 )
          {
LABEL_26:
            v23 = CreateEventW(0LL, 1, 0, 0LL);
            *(_QWORD *)(a1 + 368) = v23;
            if ( v23 )
              goto LABEL_30;
            v24 = GetLastError();
            Instance = v24;
            if ( v24 > 0 )
              Instance = (unsigned __int16)v24 | 0x80070000;
            if ( Instance >= 0 )
            {
LABEL_30:
              v25 = (_QWORD *)(a1 + 408);
              Instance = CoCreateInstance(&stru_1806A6C88, 0LL, 3u, &stru_1806AB748, (LPVOID *)(a1 + 408));
              if ( Instance >= 0 )
              {
                Instance = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *))(*(_QWORD *)*v25 + 24LL))(*v25, a4);
                if ( Instance >= 0 )
                {
                  Instance = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(*(_QWORD *)*v25 + 72LL))(*v25, v33);
                  if ( Instance >= 0 )
                  {
                    Instance = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(*(_QWORD *)*v25 + 64LL))(*v25, &v32);
                    if ( Instance >= 0 )
                    {
                      Instance = sub_180566EDC(&_ImageBase, 9979LL, &v31, v26);
                      if ( Instance >= 0 )
                      {
                        Instance = sub_180219EE0(a1, (const WCHAR *)v33[0], (const WCHAR *)v31, (const WCHAR *)v32);
                        if ( Instance >= 0 )
                        {
                          Instance = sub_180566EDC(&_ImageBase, 9991LL, &pv, v27);
                          if ( Instance >= 0 )
                          {
                            Instance = sub_18021ACC0(a1, (const WCHAR *)pv);
                            CoTaskMemFree(pv);
                          }
                        }
                        CoTaskMemFree(v31);
                      }
                      CoTaskMemFree(v32);
                    }
                    CoTaskMemFree(v33[0]);
                  }
                }
              }
            }
          }
        }
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)Instance;
}
