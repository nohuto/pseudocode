/*
 * XREFs of sub_180563CE8 @ 0x180563CE8
 * Callers:
 *     sub_180563AA0 @ 0x180563AA0 (sub_180563AA0.c)
 * Callees:
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18057E8F8 @ 0x18057E8F8 (sub_18057E8F8.c)
 */

__int64 __fastcall sub_180563CE8(_DWORD *a1, _QWORD *a2, _DWORD *a3, _QWORD *a4)
{
  void *v7; // rdi
  void *v9; // rsi
  LONG DisplayConfigBufferSizes; // eax
  signed int v11; // ebx
  size_t v12; // rax
  size_t v13; // rax
  void *v14; // rax
  __int64 v15; // rcx
  int v17; // eax
  UINT32 v18; // [rsp+30h] [rbp-28h] BYREF
  UINT32 v19[9]; // [rsp+34h] [rbp-24h] BYREF

  v7 = 0LL;
  v9 = 0LL;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(0x11u, &v18, v19);
  v11 = DisplayConfigBufferSizes;
  if ( DisplayConfigBufferSizes > 0 )
    v11 = (unsigned __int16)DisplayConfigBufferSizes | 0x80070000;
  if ( v11 >= 0 )
  {
    v12 = 72LL * v18;
    if ( !is_mul_ok(v18, 0x48uLL) )
      v12 = -1LL;
    v7 = operator new(v12, (const struct std::nothrow_t *)&unk_1805F6980);
    if ( !v7 )
      goto LABEL_10;
    v13 = (unsigned __int64)v19[0] << 6;
    if ( !is_mul_ok(v19[0], 0x40uLL) )
      v13 = -1LL;
    v14 = operator new(v13, (const struct std::nothrow_t *)&unk_1805F6980);
    v9 = v14;
    if ( v14 )
    {
      v17 = sub_18057E8F8(v15, &v18, v7, v19, v14);
      v11 = v17;
      if ( v17 > 0 )
        v11 = (unsigned __int16)v17 | 0x80070000;
      if ( v11 >= 0 )
      {
        *a1 = v18;
        *a3 = v19[0];
        *a2 = v7;
        *a4 = v9;
        return (unsigned int)v11;
      }
    }
    else
    {
LABEL_10:
      v11 = -2147024882;
    }
  }
  operator delete(v7);
  operator delete(v9);
  return (unsigned int)v11;
}
