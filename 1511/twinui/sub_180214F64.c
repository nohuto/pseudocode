/*
 * XREFs of sub_180214F64 @ 0x180214F64
 * Callers:
 *     sub_18021346C @ 0x18021346C (sub_18021346C.c)
 *     sub_18021374C @ 0x18021374C (sub_18021374C.c)
 *     sub_180213D20 @ 0x180213D20 (sub_180213D20.c)
 * Callees:
 *     sub_180021978 @ 0x180021978 (sub_180021978.c)
 *     sub_18005AF6C @ 0x18005AF6C (sub_18005AF6C.c)
 *     sub_1800B2E90 @ 0x1800B2E90 (sub_1800B2E90.c)
 *     sub_1800B301C @ 0x1800B301C (sub_1800B301C.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 *     sub_18057EBA8 @ 0x18057EBA8 (sub_18057EBA8.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180214F64(_DWORD *a1, _QWORD *a2, _QWORD *a3)
{
  void *v5; // rbx
  int v6; // edi
  void *v7; // rax
  void *v8; // rax
  void *v10[2]; // [rsp+20h] [rbp-10h] BYREF
  char v11; // [rsp+68h] [rbp+38h] BYREF
  __int64 v12; // [rsp+70h] [rbp+40h] BYREF
  void *v13; // [rsp+78h] [rbp+48h] BYREF

  v10[1] = (void *)-2LL;
  *a2 = 0LL;
  *a3 = 0LL;
  v5 = 0LL;
  v13 = 0LL;
  v10[0] = 0LL;
  v6 = sub_18005AF6C(a1);
  if ( v6 >= 0 )
  {
    CoTaskMemFree(0LL);
    v6 = sub_1800B301C(&v13);
    if ( v6 < 0 )
      goto LABEL_11;
    v12 = 0LL;
    v6 = sub_1800B2E90(0x1000u, 0, (HANDLE *)&v12);
    if ( v6 >= 0 )
    {
      v6 = sub_18057EBA8(v12, &v11);
      if ( v6 >= 0 )
      {
        if ( v11 )
        {
          v6 = -2147024891;
          sub_1801FE354(0x80070005, &_ImageBase, 0x2CFEu);
        }
        if ( v6 >= 0 )
          v6 = sub_180021978(v12, 0, v10);
      }
    }
    sub_180142FFC((void **)&v12);
    if ( v6 < 0 )
    {
LABEL_11:
      v5 = v13;
    }
    else
    {
      v7 = v13;
      v5 = 0LL;
      v13 = 0LL;
      *a2 = v7;
      v8 = v10[0];
      v10[0] = 0LL;
      *a3 = v8;
    }
  }
  sub_180142FFC(v10);
  CoTaskMemFree(v5);
  return (unsigned int)v6;
}
