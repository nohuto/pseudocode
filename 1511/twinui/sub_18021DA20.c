/*
 * XREFs of sub_18021DA20 @ 0x18021DA20
 * Callers:
 *     sub_180217A20 @ 0x180217A20 (sub_180217A20.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180219EE0 @ 0x180219EE0 (sub_180219EE0.c)
 *     sub_180262154 @ 0x180262154 (sub_180262154.c)
 *     sub_180566EDC @ 0x180566EDC (sub_180566EDC.c)
 */

__int64 __fastcall sub_18021DA20(__int64 a1, __int64 a2, const WCHAR *a3, __int64 a4)
{
  int v6; // ebx
  HANDLE EventW; // rax
  signed __int32 LastError; // eax
  HANDLE v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  signed __int32 v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v19; // [rsp+20h] [rbp-268h]
  __int64 v20; // [rsp+20h] [rbp-268h]
  HLOCAL v21; // [rsp+30h] [rbp-258h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-250h] BYREF
  WCHAR v23[272]; // [rsp+40h] [rbp-248h] BYREF

  *(_QWORD *)(a1 + 160) = a4;
  v6 = -2147024809;
  if ( a3 )
  {
    sub_180262154(a1 + 376);
    *(_DWORD *)(a1 + 328) = 66;
    *(_DWORD *)(a1 + 384) = 1;
    *(_DWORD *)(a1 + 388) = 1;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *(_QWORD *)(a1 + 360) = EventW;
    if ( EventW )
      goto LABEL_6;
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
    if ( v6 >= 0 )
    {
LABEL_6:
      v9 = CreateEventW(0LL, 1, 0, 0LL);
      *(_QWORD *)(a1 + 368) = v9;
      if ( v9 )
        goto LABEL_10;
      v12 = GetLastError();
      v6 = v12;
      if ( v12 > 0 )
        v6 = (unsigned __int16)v12 | 0x80070000;
      if ( v6 >= 0 )
      {
LABEL_10:
        v6 = sub_1800B2050(v11, v10, (const WCHAR *)L"TapAndSend", 0xAuLL, v19, (_QWORD *)(a1 + 16));
        if ( v6 >= 0 )
        {
          v15 = -1LL;
          do
            ++v15;
          while ( a3[v15] );
          v6 = sub_1800B2050(v14, v13, a3, v15, v20, (_QWORD *)(a1 + 336));
          if ( v6 >= 0 )
          {
            *(_DWORD *)(a1 + 352) = 0;
            v6 = sub_18004C07C(v23, 272LL, (__int64)L"shell32.dll,0");
            if ( v6 >= 0 )
            {
              v6 = sub_180566EDC(&_ImageBase, 9976LL, &v21, v16);
              if ( v6 >= 0 )
              {
                v6 = sub_180566EDC(&_ImageBase, 9918LL, &hMem, v17);
                if ( v6 >= 0 )
                {
                  v6 = sub_180219EE0(a1, (const WCHAR *)hMem, (const WCHAR *)v21, v23);
                  LocalFree(hMem);
                }
                LocalFree(v21);
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
