/*
 * XREFs of sub_1801E8BE0 @ 0x1801E8BE0
 * Callers:
 *     sub_1801E80F0 @ 0x1801E80F0 (sub_1801E80F0.c)
 *     sub_1801E8D3C @ 0x1801E8D3C (sub_1801E8D3C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050AF8 @ 0x180050AF8 (sub_180050AF8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E909C @ 0x1801E909C (sub_1801E909C.c)
 */

__int64 __fastcall sub_1801E8BE0(__int64 a1, __int64 a2, HSTRING a3, __int64 a4, IUnknown *a5, __int64 a6)
{
  __int64 v7; // rbx
  IUnknown *punk; // rsi
  unsigned int v12; // eax
  int v13; // ebx
  int StringRawBuffer; // eax
  int v15; // ecx
  unsigned int v16; // ebx
  __int64 v18; // [rsp+30h] [rbp-10h] BYREF
  __int64 v19; // [rsp+38h] [rbp-8h] BYREF

  v7 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  sub_180008184(&v19);
  punk = a5;
  if ( ((__int64 (__fastcall *)(IUnknown *, __int128 *, __int64 *))a5->QueryInterface)(a5, &xmmword_1806A7550, &v19) >= 0 )
  {
    sub_180050AF8(&v18, (__int64 *)(a1 + 128));
    v7 = v18;
  }
  sub_180008184(&v19);
  a5 = 0LL;
  sub_180008184((__int64 *)&a5);
  if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, IUnknown **))punk->QueryInterface)(punk, &stru_18061F1E0, &a5) >= 0 )
  {
    sub_180050AF8(&v18, (__int64 *)(a1 + 136));
    v7 = v18;
  }
  sub_180008184((__int64 *)&a5);
  if ( v7 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING, __int64, IUnknown *))(*(_QWORD *)v7 + 48LL))(
            v7,
            a2,
            a3,
            a4,
            punk);
  }
  else
  {
    v13 = a6;
    if ( !a6 )
    {
      v16 = -2147024809;
      goto LABEL_11;
    }
    StringRawBuffer = (unsigned int)WindowsGetStringRawBuffer(a3, 0LL);
    v12 = sub_1801E909C(v15, StringRawBuffer, v13, a4, punk);
  }
  v16 = v12;
LABEL_11:
  sub_180008184(&v18);
  return v16;
}
