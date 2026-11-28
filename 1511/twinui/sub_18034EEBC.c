/*
 * XREFs of sub_18034EEBC @ 0x18034EEBC
 * Callers:
 *     sub_18034E950 @ 0x18034E950 (sub_18034E950.c)
 * Callees:
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_18030C0A4 @ 0x18030C0A4 (sub_18030C0A4.c)
 *     sub_18034E2E0 @ 0x18034E2E0 (sub_18034E2E0.c)
 *     sub_18034EB18 @ 0x18034EB18 (sub_18034EB18.c)
 */

__int64 __fastcall sub_18034EEBC(__int64 a1, __int64 *a2, SAFEARRAY **a3)
{
  SAFEARRAY *Vector; // rsi
  __int64 v4; // rax
  __int64 (__fastcall *v7)(__int64 *, __int64 *); // rbx
  signed int v8; // ebx
  unsigned __int64 v9; // rdi
  int v10; // r15d
  unsigned __int64 i; // rdi
  LPVOID *v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-20h] BYREF
  ULONG cElements[2]; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+30h] [rbp-10h]
  __int64 v17; // [rsp+38h] [rbp-8h]
  LONG rgIndices; // [rsp+70h] [rbp+30h] BYREF
  void *pv; // [rsp+78h] [rbp+38h] BYREF

  *a3 = 0LL;
  Vector = 0LL;
  v4 = *a2;
  v14 = 0LL;
  *(_QWORD *)cElements = 0LL;
  v16 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64 *, __int64 *))(v4 + 112);
  v17 = 0LL;
  v8 = v7(a2, &v14);
  if ( v8 >= 0 )
  {
    Vector = SafeArrayCreateVector(0xDu, 0, cElements[0]);
    v8 = Vector == 0LL ? 0x8007000E : 0;
  }
  v9 = 0LL;
  v10 = sub_18034E2E0(*(_QWORD *)(a1 + 8));
  if ( v8 < 0 )
    goto LABEL_10;
  do
  {
    if ( v9 >= *(_QWORD *)cElements )
      break;
    pv = 0LL;
    sub_180134398((volatile signed __int32 **)&pv);
    v8 = sub_18034EB18(v10, *(_QWORD *)(v14 + 8 * v9), &pv);
    if ( v8 >= 0 )
    {
      rgIndices = v9;
      v8 = SafeArrayPutElement(Vector, &rgIndices, pv);
    }
    sub_180134398((volatile signed __int32 **)&pv);
    ++v9;
  }
  while ( v8 >= 0 );
  if ( v8 < 0 )
  {
LABEL_10:
    if ( Vector )
      SafeArrayDestroy(Vector);
  }
  else
  {
    *a3 = Vector;
  }
  for ( i = 0LL; i < *(_QWORD *)cElements; ++i )
  {
    v12 = *(LPVOID **)(v14 + 8 * i);
    if ( v12 )
      sub_18030C0A4(v12);
  }
  sub_1801E312C((__int64)&v14);
  return (unsigned int)v8;
}
