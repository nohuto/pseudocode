/*
 * XREFs of sub_180200748 @ 0x180200748
 * Callers:
 *     sub_1801FF810 @ 0x1801FF810 (sub_1801FF810.c)
 *     sub_1801FF850 @ 0x1801FF850 (sub_1801FF850.c)
 *     sub_1801FF890 @ 0x1801FF890 (sub_1801FF890.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1801F85D0 @ 0x1801F85D0 (sub_1801F85D0.c)
 *     sub_1801F9EF0 @ 0x1801F9EF0 (sub_1801F9EF0.c)
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 *     sub_18020069C @ 0x18020069C (sub_18020069C.c)
 *     sub_18057F0C4 @ 0x18057F0C4 (sub_18057F0C4.c)
 */

__int64 __fastcall sub_180200748(HSTRING string, __int128 *a2, int a3, __int64 *a4, __int64 *a5)
{
  __int64 *v5; // r12
  void *v6; // rbx
  __int64 *v10; // rdi
  int v11; // esi
  const WCHAR *StringRawBuffer; // rax
  __int64 v13; // rdx
  unsigned __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rdx
  __int128 v17; // xmm0
  __int64 v19; // [rsp+20h] [rbp-60h]
  _BYTE v20[12]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v21; // [rsp+40h] [rbp-40h] BYREF
  LPVOID v22; // [rsp+48h] [rbp-38h] BYREF
  __int128 v23; // [rsp+50h] [rbp-30h]
  int v24; // [rsp+60h] [rbp-20h]
  char v25; // [rsp+64h] [rbp-1Ch]
  __int64 v26; // [rsp+68h] [rbp-18h]
  __int64 v27; // [rsp+70h] [rbp-10h]
  __int64 v28; // [rsp+78h] [rbp-8h]

  v5 = a5;
  v6 = 0LL;
  a5 = 0LL;
  *v5 = 0LL;
  v10 = 0LL;
  v11 = sub_18020069C(&v21, 0LL);
  if ( v11 >= 0 )
  {
    CoTaskMemFree(0LL);
    v11 = sub_18057F0C4(&a5);
    if ( v11 < 0 )
      goto LABEL_15;
    if ( WindowsIsStringEmpty(string) )
    {
      v11 = -2147024809;
      sub_1801FE354(0x80070057, 0LL, 0x2BC8u);
    }
    if ( v11 < 0 )
    {
LABEL_15:
      v10 = a5;
    }
    else
    {
      *(_QWORD *)v20 = 0LL;
      CoTaskMemFree(0LL);
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v14 = -1LL;
      do
        ++v14;
      while ( StringRawBuffer[v14] );
      v11 = sub_1800B2050((__int64)v20, v13, StringRawBuffer, v14, v19, v20);
      if ( v11 < 0 )
      {
        v10 = a5;
        v6 = *(void **)v20;
      }
      else
      {
        if ( a4 )
        {
          v16 = *a4;
          LOBYTE(v15) = 1;
        }
        else
        {
          v16 = (__int64)a5;
          LOBYTE(v15) = 0;
        }
        v22 = *(LPVOID *)v20;
        v26 = v16;
        v27 = (__int64)a5;
        v24 = a3;
        v17 = *a2;
        v25 = v15;
        v23 = v17;
        v28 = v21;
        *(_DWORD *)v20 = 1;
        *(_QWORD *)&v20[4] = 4LL;
        v11 = sub_1801F85D0((__int64)v20, v5, v15, (__int64)&v22);
        sub_1801F9EF0(&v22);
        CoTaskMemFree(0LL);
        CoTaskMemFree(0LL);
      }
      CoTaskMemFree(v6);
    }
  }
  CoTaskMemFree(v10);
  return (unsigned int)v11;
}
