/*
 * XREFs of sub_1803BB4A0 @ 0x1803BB4A0
 * Callers:
 *     sub_1803BBA60 @ 0x1803BBA60 (sub_1803BBA60.c)
 * Callees:
 *     sub_1803A055C @ 0x1803A055C (sub_1803A055C.c)
 *     sub_1803BD4B4 @ 0x1803BD4B4 (sub_1803BD4B4.c)
 */

void __fastcall sub_1803BB4A0(__int64 a1, __int64 a2)
{
  __int64 v3; // r9
  __int128 v4; // xmm0
  LPVOID v5; // rdx
  __int64 v6; // rax
  __int128 v7; // [rsp+30h] [rbp-48h] BYREF
  int v8; // [rsp+40h] [rbp-38h]
  __int128 v9; // [rsp+50h] [rbp-28h] BYREF
  int v10; // [rsp+60h] [rbp-18h]
  __int64 v11; // [rsp+88h] [rbp+10h] BYREF

  if ( (int)sub_1803A055C(*(_QWORD *)(a2 + 16), &v11) < 0 )
  {
    CoTaskMemFree(*(LPVOID *)a1);
    CoTaskMemFree(*(LPVOID *)(a1 + 32));
  }
  else
  {
    v4 = *(_OWORD *)(a1 + 40);
    LOBYTE(v3) = *(_BYTE *)(a1 + 28);
    v5 = *(LPVOID *)a1;
    v8 = *(_DWORD *)(a1 + 56);
    v10 = *(_DWORD *)(a1 + 24);
    v6 = *(_QWORD *)(a1 + 32);
    v7 = v4;
    v9 = *(_OWORD *)(a1 + 8);
    ((void (__fastcall *)(__int64, LPVOID, __int128 *, __int64, __int64, __int128 *))sub_1803BD4B4)(
      v11,
      v5,
      &v9,
      v3,
      v6,
      &v7);
  }
}
