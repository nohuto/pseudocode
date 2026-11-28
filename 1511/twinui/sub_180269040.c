/*
 * XREFs of sub_180269040 @ 0x180269040
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B0904 @ 0x1800B0904 (sub_1800B0904.c)
 *     sub_180266578 @ 0x180266578 (sub_180266578.c)
 *     sub_18026A1C4 @ 0x18026A1C4 (sub_18026A1C4.c)
 *     sub_18026AC38 @ 0x18026AC38 (sub_18026AC38.c)
 */

__int64 __fastcall sub_180269040(__int64 a1, HWND a2, __int64 a3, int a4, char a5)
{
  __int64 v5; // rax
  HSTRING v8; // rcx
  PCWSTR StringRawBuffer; // rax
  HSTRING v12; // rcx
  int v13; // edi
  HSTRING *v14; // rbx
  __int64 v16; // [rsp+50h] [rbp-38h] BYREF
  PCWSTR v17; // [rsp+58h] [rbp-30h] BYREF
  PCWSTR v18[2]; // [rsp+60h] [rbp-28h] BYREF
  volatile signed __int64 *v19; // [rsp+90h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 16);
  v19 = 0LL;
  v8 = *(HSTRING *)(a1 + 72);
  v16 = v5;
  StringRawBuffer = WindowsGetStringRawBuffer(v8, 0LL);
  v12 = *(HSTRING *)(a1 + 80);
  v17 = StringRawBuffer;
  v18[0] = WindowsGetStringRawBuffer(v12, 0LL);
  sub_1800B0904(&v19);
  v13 = sub_180266578(&v19, (__int64 *)v18, (__int64 *)&v17, &v16);
  if ( v13 >= 0 )
  {
    v14 = (HSTRING *)(a1 + 56);
    if ( !*(_QWORD *)(a1 + 56) )
    {
      WindowsDeleteString(*v14);
      *v14 = 0LL;
      v13 = sub_18026A1C4(*(HSTRING *)(a1 + 48), *(HSTRING *)(a1 + 80), (HSTRING *)(a1 + 56));
    }
    if ( v13 >= 0 )
      v13 = sub_18026AC38((int)a1 - 24, (int)v19, (int)*v14, 2, a2, a4, a5, a3, 0LL);
  }
  sub_1800B0904(&v19);
  return (unsigned int)v13;
}
