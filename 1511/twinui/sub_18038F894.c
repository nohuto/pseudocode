/*
 * XREFs of sub_18038F894 @ 0x18038F894
 * Callers:
 *     sub_18038E040 @ 0x18038E040 (sub_18038E040.c)
 *     sub_18038E234 @ 0x18038E234 (sub_18038E234.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802CA994 @ 0x1802CA994 (sub_1802CA994.c)
 *     sub_18038E874 @ 0x18038E874 (sub_18038E874.c)
 *     sub_18038E978 @ 0x18038E978 (sub_18038E978.c)
 *     sub_18038F784 @ 0x18038F784 (sub_18038F784.c)
 */

__int64 __fastcall sub_18038F894(
        __int64 a1,
        _DWORD *a2,
        _OWORD *a3,
        _DWORD *a4,
        unsigned int *a5,
        const WCHAR *a6,
        char a7,
        _DWORD *a8,
        _QWORD *a9)
{
  bool v13; // zf
  int v14; // edi
  void *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rbx
  unsigned __int64 v18; // rsi
  __int64 v19; // rcx
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // ebp
  __int64 v23; // rcx
  const WCHAR *v24; // r8
  __int64 v26; // [rsp+20h] [rbp-38h]

  *a9 = 0LL;
  v13 = (qword_18075F640 & 0x8000) == 0;
  *a8 = 0;
  if ( !v13 )
    sub_1800E4BC4(RegHandle, &stru_18065B0A0);
  v14 = -2147024882;
  v15 = operator new(0x2A0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v15 )
    v17 = sub_18038E874((__int64)v15, a1, a3, a2, a4);
  else
    v17 = 0LL;
  if ( v17 )
  {
    v18 = -1LL;
    v14 = 0;
    v19 = *a5;
    *(_BYTE *)(v17 + 88) = a7;
    *(_DWORD *)(v17 + 612) = v19;
    if ( a6 )
    {
      v20 = -1LL;
      do
        ++v20;
      while ( a6[v20] );
      v14 = sub_1800B2050(v19, v16, a6, v20, v26, (_QWORD *)(v17 + 80));
    }
    if ( v14 >= 0 )
    {
      if ( sub_1802CA994() )
      {
        byte_18075D5CA = 1;
        dword_18075D5D4 = 0;
        qword_18075D5E0 = a1;
      }
      v14 = sub_18038F784(v17);
      if ( v14 >= 0 )
      {
        v22 = *(_DWORD *)(v17 + 72);
        v23 = (unsigned int)(v22 - 3);
        if ( (unsigned int)v23 <= 1 )
        {
          *a9 = 0LL;
          v14 = -2147023728;
          v24 = *(const WCHAR **)(v17 + 64);
          if ( v24 )
          {
            do
              ++v18;
            while ( v24[v18] );
            v14 = sub_1800B2050(v23, v21, v24, v18, v26, a9);
          }
        }
        if ( v14 >= 0 )
          *a8 = v22;
      }
    }
    sub_18038E978(v17);
    operator delete((void *)v17);
  }
  return (unsigned int)v14;
}
