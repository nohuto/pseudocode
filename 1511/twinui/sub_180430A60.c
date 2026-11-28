/*
 * XREFs of sub_180430A60 @ 0x180430A60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180437C68 @ 0x180437C68 (sub_180437C68.c)
 *     sub_18054B3D8 @ 0x18054B3D8 (sub_18054B3D8.c)
 *     sub_18054CD64 @ 0x18054CD64 (sub_18054CD64.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180430A60(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // edi
  __int64 v7; // rax
  int v9; // [rsp+28h] [rbp-40h]
  size_t Size; // [rsp+38h] [rbp-30h]
  _QWORD Src[2]; // [rsp+40h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+8h] BYREF
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF

  Src[1] = -2LL;
  v6 = sub_180437C68(a1 - 112);
  if ( v6 >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    v6 = sub_18054B3D8(*(_QWORD *)(a1 + 136), a2, 32769LL, &pv);
    if ( v6 >= 0 )
    {
      v13 = 0LL;
      sub_180008184(&v13);
      Src[0] = a3;
      v7 = -1LL;
      do
        ++v7;
      while ( *((_WORD *)pv + v7) );
      LODWORD(Size) = 8;
      v6 = sub_18054CD64((int)a1 + 264, Src, v9, &v13, Size);
      if ( v6 >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
      sub_180008184(&v13);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
