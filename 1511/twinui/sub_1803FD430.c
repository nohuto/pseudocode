/*
 * XREFs of sub_1803FD430 @ 0x1803FD430
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800379AC @ 0x1800379AC (sub_1800379AC.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_18010F8F8 @ 0x18010F8F8 (sub_18010F8F8.c)
 *     sub_1803FD5A8 @ 0x1803FD5A8 (sub_1803FD5A8.c)
 */

__int64 __fastcall sub_1803FD430(__int64 a1, char a2)
{
  unsigned int v3; // edi
  LPVOID v4; // rax
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx

  v3 = sub_1800379AC((_DWORD *)(a1 - 216));
  v4 = sub_18010F8F8();
  result = sub_1800C8618((__int64)v4);
  if ( (_BYTE)result )
  {
    sub_18010F8F8();
    LOBYTE(v6) = a2;
    return sub_1803FD5A8(v7, v6, v3);
  }
  return result;
}
