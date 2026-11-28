/*
 * XREFs of sub_1804368E0 @ 0x1804368E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011E874 @ 0x18011E874 (sub_18011E874.c)
 */

__int64 __fastcall sub_1804368E0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, _DWORD *, __int64 *))
{
  __int64 *v3; // rax
  __int64 *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = (__int64 *)(a1 + 208);
  v3 = sub_18011E874(&v5);
  return sub_1801EA130(a2, (volatile signed __int32 **)v3);
}
