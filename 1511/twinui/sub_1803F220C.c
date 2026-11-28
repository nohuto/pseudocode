/*
 * XREFs of sub_1803F220C @ 0x1803F220C
 * Callers:
 *     sub_1803F2B50 @ 0x1803F2B50 (sub_1803F2B50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18003F764 @ 0x18003F764 (sub_18003F764.c)
 *     sub_18005F6B8 @ 0x18005F6B8 (sub_18005F6B8.c)
 *     sub_1803F2450 @ 0x1803F2450 (sub_1803F2450.c)
 *     sub_1803F26C0 @ 0x1803F26C0 (sub_1803F26C0.c)
 */

__int64 __fastcall sub_1803F220C(_QWORD *a1, __int64 a2, __int64 *a3, __int64 *a4)
{
  int (__fastcall ***v5)(_QWORD, void *, __int64 *); // rcx
  int v8; // ebx
  __int64 (*v10)(); // [rsp+30h] [rbp-38h] BYREF
  _QWORD v11[5]; // [rsp+38h] [rbp-30h] BYREF

  v5 = (int (__fastcall ***)(_QWORD, void *, __int64 *))*a1;
  v10 = sub_180167700;
  if ( v5 )
  {
    v8 = sub_18005F6B8(v5);
    sub_18003F764(v11, &v10, a1, a3, a4);
    sub_1803F2450(v8);
    sub_1803F26C0(v11);
  }
  sub_180008184(a3);
  return sub_180008184(a4);
}
