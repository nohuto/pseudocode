/*
 * XREFs of sub_180222CA4 @ 0x180222CA4
 * Callers:
 *     sub_1802211B4 @ 0x1802211B4 (sub_1802211B4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021AC40 @ 0x18021AC40 (sub_18021AC40.c)
 *     sub_18021AD10 @ 0x18021AD10 (sub_18021AD10.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_180222F30 @ 0x180222F30 (sub_180222F30.c)
 */

__int64 __fastcall sub_180222CA4(_QWORD **pData)
{
  int v2; // ebx
  int v3; // ecx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 68) & 1) != 0
    && *((_BYTE *)RequestContext + 65) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 7), 0x12u, (__int64)&unk_1806AB778);
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD *, LPVOID *))(*pData[52] + 72LL))(pData[52], &pv);
  if ( v2 >= 0 )
  {
    if ( !*((_DWORD *)pData + 97) )
      sub_18021AC40((__int64)pData, (__int64)pv);
    v3 = *((_DWORD *)pData + 88);
    if ( (v3 & 0x100) != 0 || v3 == 0x8000 )
    {
      *((_DWORD *)pData + 82) |= 0xCu;
    }
    else if ( (v3 & 1) != 0
           || (unsigned int)SHCORE_190(&unk_1806A6D80) && !*((_DWORD *)pData + 97)
           || *((_DWORD *)pData + 99) )
    {
      *((_DWORD *)pData + 82) |= 8u;
    }
    *((_DWORD *)pData + 74) = ((unsigned __int8)~*((_BYTE *)pData + 328) >> 3) & 1;
    CoTaskMemFree(pv);
  }
  sub_18021AD10((__int64)pData, 1);
  sub_180222F30(pData);
  return (unsigned int)v2;
}
