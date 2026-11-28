/*
 * XREFs of sub_180378CC0 @ 0x180378CC0
 * Callers:
 *     sub_1802CE580 @ 0x1802CE580 (sub_1802CE580.c)
 *     sub_18038A854 @ 0x18038A854 (sub_18038A854.c)
 *     sub_18038C164 @ 0x18038C164 (sub_18038C164.c)
 * Callees:
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     sub_18013C814 @ 0x18013C814 (sub_18013C814.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1805533B0 @ 0x1805533B0 (sub_1805533B0.c)
 */

ULONG __fastcall sub_180378CC0(__int64 a1, const wchar_t *a2, int a3, __int64 a4)
{
  int v7; // ebx
  int v8; // edx
  ULONG result; // eax
  const EVENT_DESCRIPTOR *v10; // rdx
  _BYTE v11[528]; // [rsp+70h] [rbp+0h] BYREF

  v7 = a1;
  if ( dword_180759FE4
    && (unsigned __int8)(byte_180759FE8 - 1) > 2u
    && (qword_180759FD0 & 0x4000000000000004LL) != 0
    && (qword_180759FD8 & 0x4000000000000004LL) == qword_180759FD8
    && (int)a1 < 0 )
  {
    memset((void *)((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL), 0, 0x208uLL);
    sub_1805533B0((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL, v8, (unsigned int)&stru_18063D450, 1, a4);
    result = qword_18075F640;
    if ( (qword_18075F640 & 0x20000000) == 0 )
      goto LABEL_9;
    sub_18013C814(a1, &stru_18065B660, a2, (const wchar_t *)((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL));
  }
  result = qword_18075F640;
LABEL_9:
  switch ( v7 )
  {
    case 0:
      if ( (result & 0x200) == 0 )
        return result;
      v10 = (const EVENT_DESCRIPTOR *)&unk_18065AB40;
      return sub_180050F78(a1, v10, a2, a3);
    case -2147024673:
      if ( (result & 0x10000000) == 0 )
        return result;
      v10 = (const EVENT_DESCRIPTOR *)&unk_1806591F0;
      return sub_180050F78(a1, v10, a2, a3);
    case -2147023266:
      if ( (result & 0x10000000) == 0 )
        return result;
      v10 = (const EVENT_DESCRIPTOR *)&unk_18065B380;
      return sub_180050F78(a1, v10, a2, a3);
  }
  a1 = (unsigned int)(v7 + 2147024894);
  if ( (unsigned int)a1 <= 1 && (result & 0x10000000) != 0 )
  {
    v10 = (const EVENT_DESCRIPTOR *)&unk_18065A390;
    return sub_180050F78(a1, v10, a2, a3);
  }
  return result;
}
