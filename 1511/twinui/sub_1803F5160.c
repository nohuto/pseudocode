/*
 * XREFs of sub_1803F5160 @ 0x1803F5160
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1803F3F80 @ 0x1803F3F80 (sub_1803F3F80.c)
 *     sub_1803F46C4 @ 0x1803F46C4 (sub_1803F46C4.c)
 *     sub_1803F4A50 @ 0x1803F4A50 (sub_1803F4A50.c)
 *     sub_1803F4D64 @ 0x1803F4D64 (sub_1803F4D64.c)
 */

__int64 __fastcall sub_1803F5160(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax
  unsigned int v4; // edi
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v7; // [rsp+48h] [rbp+20h] BYREF

  v3 = sub_1803F3F80(a2, &v7);
  sub_1803F46C4(a1, (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*v3, &v6);
  sub_1800B27BC(&v7);
  v4 = v6;
  if ( v6 != *(_DWORD *)(a1 + 904) )
  {
    *(_DWORD *)(a1 + 904) = v6;
    sub_1803F4A50(a1);
    sub_1803F4D64(a1);
  }
  return v4;
}
