/*
 * XREFs of sub_18002A1A0 @ 0x18002A1A0
 * Callers:
 *     sub_180005168 @ 0x180005168 (sub_180005168.c)
 *     sub_180005D80 @ 0x180005D80 (sub_180005D80.c)
 *     sub_180028980 @ 0x180028980 (sub_180028980.c)
 *     sub_180028B00 @ 0x180028B00 (sub_180028B00.c)
 *     sub_1803E7DE0 @ 0x1803E7DE0 (sub_1803E7DE0.c)
 *     sub_1803E8BE0 @ 0x1803E8BE0 (sub_1803E8BE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002A200 @ 0x18002A200 (sub_18002A200.c)
 *     sub_18002A37C @ 0x18002A37C (sub_18002A37C.c)
 *     sub_18005F6B8 @ 0x18005F6B8 (sub_18005F6B8.c)
 */

__int64 (__fastcall *__fastcall sub_18002A1A0(__int64 *a1))()
{
  __int64 (__fastcall *result)(); // rax
  __int64 v3; // rcx
  int v4; // ebx
  __int64 (__fastcall *v5)(); // [rsp+20h] [rbp-28h] BYREF
  _BYTE v6[8]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7[3]; // [rsp+30h] [rbp-18h] BYREF

  result = sub_18016FBE0;
  v3 = *a1;
  v5 = sub_18016FBE0;
  if ( v3 )
  {
    v4 = sub_18005F6B8(v3);
    sub_18002A37C(v6, &v5, a1);
    sub_18002A200(v4);
    return (__int64 (__fastcall *)())sub_180008184(v7);
  }
  return result;
}
