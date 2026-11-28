/*
 * XREFs of sub_1802008EC @ 0x1802008EC
 * Callers:
 *     sub_1801FF8D0 @ 0x1801FF8D0 (sub_1801FF8D0.c)
 *     sub_1801FF910 @ 0x1801FF910 (sub_1801FF910.c)
 *     sub_1801FF950 @ 0x1801FF950 (sub_1801FF950.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F86EC @ 0x1801F86EC (sub_1801F86EC.c)
 *     sub_1801F89B8 @ 0x1801F89B8 (sub_1801F89B8.c)
 *     sub_1801F9F18 @ 0x1801F9F18 (sub_1801F9F18.c)
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 *     sub_18020069C @ 0x18020069C (sub_18020069C.c)
 *     sub_180200F70 @ 0x180200F70 (sub_180200F70.c)
 *     sub_180201330 @ 0x180201330 (sub_180201330.c)
 *     sub_18057F0C4 @ 0x18057F0C4 (sub_18057F0C4.c)
 */

__int64 __fastcall sub_1802008EC(HSTRING string, __int64 a2, _OWORD *a3, int a4, __int64 *a5, __int64 *a6)
{
  __int64 *v6; // r12
  void *v7; // rbx
  signed int v11; // r14d
  UINT v12; // r8d
  void *v13; // rdi
  const WCHAR *StringRawBuffer; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v20; // [rsp+20h] [rbp-89h]
  _BYTE v21[12]; // [rsp+50h] [rbp-59h] BYREF
  LPVOID v22; // [rsp+60h] [rbp-49h] BYREF
  __int64 v23; // [rsp+68h] [rbp-41h] BYREF
  __int64 v24; // [rsp+70h] [rbp-39h] BYREF
  __int64 v25; // [rsp+78h] [rbp-31h] BYREF
  _BYTE v26[112]; // [rsp+80h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+108h] [rbp+5Fh] BYREF
  int v28; // [rsp+118h] [rbp+6Fh] BYREF

  v28 = a4;
  v6 = a6;
  v7 = 0LL;
  *a6 = 0LL;
  if ( !a2 )
  {
    v11 = -2147467261;
    v12 = 11206;
LABEL_5:
    sub_1801FE354(v11, 0LL, v12);
    return (unsigned int)v11;
  }
  if ( WindowsIsStringEmpty(string) )
  {
    v11 = -2147024809;
    v12 = 11208;
    goto LABEL_5;
  }
  v11 = sub_180200F70(a2);
  if ( v11 >= 0 )
  {
    v11 = sub_180201330(a2);
    if ( v11 >= 0 )
    {
      pv = 0LL;
      v13 = 0LL;
      v11 = sub_18020069C(&v24, 0LL);
      if ( v11 >= 0 )
      {
        CoTaskMemFree(0LL);
        v11 = sub_18057F0C4(&pv);
        if ( v11 < 0 )
        {
          v13 = pv;
        }
        else
        {
          *(_QWORD *)v21 = 0LL;
          CoTaskMemFree(0LL);
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v16 = -1LL;
          do
            ++v16;
          while ( StringRawBuffer[v16] );
          v11 = sub_1800B2050((__int64)v21, v15, StringRawBuffer, v16, v20, v21);
          if ( v11 < 0 )
          {
            v13 = pv;
            v7 = *(void **)v21;
          }
          else
          {
            if ( a5 )
            {
              v25 = *a5;
              LOBYTE(a6) = 1;
            }
            else
            {
              LOBYTE(a6) = 0;
            }
            v23 = a2;
            sub_180007414(&v23);
            v22 = pv;
            pv = *(LPVOID *)v21;
            *(_DWORD *)v21 = 1;
            *(_QWORD *)&v21[4] = 4LL;
            v17 = sub_1801F89B8((__int64)v26, &pv, a3, &v28, &a6, &v25, &v22, &v24, &v23);
            v11 = sub_1801F86EC((__int64)v21, v6, v18, v17);
            sub_1801F9F18((__int64)v26);
            CoTaskMemFree(pv);
            CoTaskMemFree(v22);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
          }
          CoTaskMemFree(v7);
        }
      }
      CoTaskMemFree(v13);
    }
  }
  return (unsigned int)v11;
}
