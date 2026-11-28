/*
 * XREFs of sub_18056CDCC @ 0x18056CDCC
 * Callers:
 *     sub_18056C9DC @ 0x18056C9DC (sub_18056C9DC.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_18056CE4C @ 0x18056CE4C (sub_18056CE4C.c)
 */

__int64 __fastcall sub_18056CDCC(LPCWSTR pszFile, __int64 a2, _QWORD *a3)
{
  HRESULT v4; // ebx
  IStream *pStream; // [rsp+48h] [rbp+10h] BYREF

  *a3 = 0LL;
  pStream = 0LL;
  sub_1800CE624((__int64 *)&pStream);
  v4 = SHCreateStreamOnFileEx(pszFile, 0x20u, 0x80u, 0, 0LL, &pStream);
  if ( v4 >= 0 )
    v4 = sub_18056CE4C(pStream);
  sub_1800CE624((__int64 *)&pStream);
  return (unsigned int)v4;
}
