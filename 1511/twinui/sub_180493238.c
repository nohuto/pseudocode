/*
 * XREFs of sub_180493238 @ 0x180493238
 * Callers:
 *     sub_18048D800 @ 0x18048D800 (sub_18048D800.c)
 *     sub_1804902A8 @ 0x1804902A8 (sub_1804902A8.c)
 * Callees:
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_18048CB00 @ 0x18048CB00 (sub_18048CB00.c)
 */

__int64 __fastcall sub_180493238(__int64 a1, unsigned int a2)
{
  LPVOID v4; // rax
  LPVOID v5; // rax
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-10h]
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v4 = sub_1800C9380();
  if ( sub_1800C8618((__int64)v4) )
  {
    v5 = sub_1800C9380();
    sub_1800C940C(v5, L"CProjectionManager::_s_NotifyCallback - calling Invoke on 0x%p with hrInvoke: 0x%x", a1, a2);
  }
  v10 = 0LL;
  if ( (int)sub_1800B7950(&v10, (__int64)dword_1805EED70, a1, 2) >= 0 )
  {
    sub_1800B7AE8(&v8, &v10);
    v9 = a2;
    sub_18048CB00(v6, (__int64)&v8);
    sub_1800D9E60(&v8);
  }
  return sub_1800D9E60(&v10);
}
