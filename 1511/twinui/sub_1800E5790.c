/*
 * XREFs of sub_1800E5790 @ 0x1800E5790
 * Callers:
 *     sub_1800E7710 @ 0x1800E7710 (sub_1800E7710.c)
 *     sub_1802CD760 @ 0x1802CD760 (sub_1802CD760.c)
 *     sub_1802CDC9C @ 0x1802CDC9C (sub_1802CDC9C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1800E5790(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, _QWORD *),
        __int64 *a3,
        __int64 a4)
{
  unsigned int v4; // ebp
  int v6; // eax
  __int64 result; // rax
  int v10; // esi
  __int64 v11; // rsi
  __int16 v12; // di
  void *v13; // rax
  __int64 v14; // rbx
  _QWORD v15[7]; // [rsp+20h] [rbp-38h] BYREF
  size_t Size; // [rsp+68h] [rbp+10h] BYREF
  void *Src; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  *a3 = 0LL;
  v6 = 0;
  LODWORD(Size) = 0;
  Src = 0LL;
  if ( a2 )
  {
    result = (**a2)(a2, &stru_1805F6648, v15);
    if ( (int)result < 0 )
      return result;
    v10 = (*(__int64 (__fastcall **)(_QWORD, void **, size_t *))(*(_QWORD *)v15[0] + 40LL))(v15[0], &Src, &Size);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15[0] + 16LL))(v15[0]);
    if ( v10 < 0 )
      return (unsigned int)v10;
    v6 = Size;
  }
  v11 = (unsigned int)(v6 + 16) + 2LL;
  if ( a4 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a4 + 24LL))(a4, v11);
  }
  else
  {
    v12 = v6 + 26;
    if ( (unsigned __int64)(unsigned int)(v6 + 16) + 10 > 0x10001 )
      goto LABEL_18;
    v13 = CoTaskMemAlloc((unsigned int)(v6 + 16) + 10LL);
    v14 = (__int64)v13;
    if ( !v13 )
      goto LABEL_18;
    memset(v13, 0, v11 + 8);
    *(_WORD *)(v14 + 4) = v11;
    *(_WORD *)v14 = v12 - 2;
  }
  if ( v14 )
  {
    *(_DWORD *)(v14 + 6) = 1397772353;
    *(_WORD *)(v14 + 10) = Size;
    *(_WORD *)(v14 + 12) = 8;
    if ( a1 )
      *(_QWORD *)(v14 + 14) = *a1;
    if ( Src )
      memcpy((void *)(v14 + 22), Src, (unsigned int)Size);
    *a3 = v14;
    goto LABEL_15;
  }
LABEL_18:
  v4 = -2147024882;
LABEL_15:
  CoTaskMemFree(Src);
  return v4;
}
