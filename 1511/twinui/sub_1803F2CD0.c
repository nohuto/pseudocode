/*
 * XREFs of sub_1803F2CD0 @ 0x1803F2CD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18005F6B8 @ 0x18005F6B8 (sub_18005F6B8.c)
 *     sub_180115B30 @ 0x180115B30 (sub_180115B30.c)
 *     sub_1803F2340 @ 0x1803F2340 (sub_1803F2340.c)
 */

void __fastcall sub_1803F2CD0(__int64 a1)
{
  int (__fastcall ***v2)(_QWORD, void *, __int64 *); // rcx
  int v3; // ebx
  __int64 (*v4)(); // [rsp+20h] [rbp-18h] BYREF
  __int64 v5[2]; // [rsp+28h] [rbp-10h] BYREF

  v2 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 16);
  if ( v2 )
  {
    v3 = sub_18005F6B8(v2);
    v5[0] = *(_QWORD *)(a1 + 16);
    v4 = sub_180167720;
    sub_180007414(v5);
    sub_1803F2340(v3, &v4);
    sub_180115B30(v5);
  }
}
