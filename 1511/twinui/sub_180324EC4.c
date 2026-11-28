/*
 * XREFs of sub_180324EC4 @ 0x180324EC4
 * Callers:
 *     sub_1803124F0 @ 0x1803124F0 (sub_1803124F0.c)
 *     sub_180324D64 @ 0x180324D64 (sub_180324D64.c)
 *     sub_180324E2C @ 0x180324E2C (sub_180324E2C.c)
 * Callees:
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180324678 @ 0x180324678 (sub_180324678.c)
 */

void __fastcall sub_180324EC4(__int64 a1, unsigned int *a2, char a3)
{
  size_t v5; // rax
  void *v6; // rax
  size_t v7; // r8
  bool v8; // zf
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int128 v12; // [rsp+20h] [rbp-40h]
  __int128 v13; // [rsp+30h] [rbp-30h]
  _OWORD v14[2]; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+88h] [rbp+28h] BYREF
  char v16; // [rsp+90h] [rbp+30h] BYREF
  void *v17; // [rsp+98h] [rbp+38h] BYREF

  v16 = a3;
  if ( *a2 )
  {
    v5 = (unsigned __int64)*a2 << 7;
    if ( !is_mul_ok(*a2, 0x80uLL) )
      v5 = -1LL;
    v6 = operator new(v5, (const struct std::nothrow_t *)&unk_1805F6980);
    v7 = (unsigned __int64)*a2 << 7;
    v17 = v6;
    memset(v6, 0, v7);
    v15 = 0;
    v8 = *((_QWORD *)a2 + 2) == 0LL;
    *(_QWORD *)&v12 = &v16;
    *(_QWORD *)&v13 = &v17;
    *((_QWORD *)&v13 + 1) = &v15;
    v9 = 1;
    *((_QWORD *)&v12 + 1) = a1;
    v14[1] = v13;
    v14[0] = v12;
    if ( !v8 )
    {
      v10 = 0;
      do
      {
        if ( v10 >= a2[1] )
          break;
        v11 = *((_QWORD *)a2 + 2) + 16LL * v10;
        if ( *(_DWORD *)v11 == 1 )
          v9 = sub_180324678((__int64)v14, (int *)(v11 + 4), (DirectUI::Element **)(v11 + 8));
        ++v10;
      }
      while ( v9 );
      if ( v15 )
        SetTransitionVisualProperties(0LL, v15, v17);
    }
    operator delete(v17);
  }
}
