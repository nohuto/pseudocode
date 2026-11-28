/*
 * XREFs of sub_180428B30 @ 0x180428B30
 * Callers:
 *     sub_1804283FC @ 0x1804283FC (sub_1804283FC.c)
 *     sub_1804284F8 @ 0x1804284F8 (sub_1804284F8.c)
 *     sub_180428690 @ 0x180428690 (sub_180428690.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     sub_180428AA4 @ 0x180428AA4 (sub_180428AA4.c)
 */

__int64 __fastcall sub_180428B30(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        __int64 *a3,
        __int64 a4)
{
  int v4; // eax
  int v8; // esi
  __int64 v9; // rax
  __int64 v10; // rbx
  void *v11; // rax
  __int64 v13; // [rsp+20h] [rbp-10h] BYREF
  size_t Size; // [rsp+68h] [rbp+38h] BYREF
  void *Src; // [rsp+70h] [rbp+40h] BYREF

  *a3 = 0LL;
  v4 = 0;
  Src = 0LL;
  LODWORD(Size) = 0;
  if ( a2 )
  {
    v8 = (**a2)(a2, &stru_1805F6648, &v13);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v8 = (*(__int64 (__fastcall **)(__int64, void **, size_t *))(*(_QWORD *)v13 + 40LL))(v13, &Src, &Size);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v4 = Size;
  }
  v9 = sub_180428AA4((unsigned int)(v4 + 16) + 2LL, a4);
  v10 = v9;
  if ( v9 )
  {
    *(_DWORD *)(v9 + 6) = 1346449985;
    *(_WORD *)(v9 + 10) = Size;
    *(_WORD *)(v9 + 12) = 8;
    if ( a1 )
      *(_QWORD *)(v9 + 14) = *a1;
    v11 = Src;
    if ( Src )
    {
      memcpy((void *)(v10 + 22), Src, (unsigned int)Size);
      v11 = Src;
    }
    *a3 = v10;
    v8 = 0;
  }
  else
  {
    v11 = Src;
    v8 = -2147024882;
  }
  CoTaskMemFree(v11);
  return (unsigned int)v8;
}
