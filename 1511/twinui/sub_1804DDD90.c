/*
 * XREFs of sub_1804DDD90 @ 0x1804DDD90
 * Callers:
 *     sub_1804DD420 @ 0x1804DD420 (sub_1804DD420.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180229E90 @ 0x180229E90 (sub_180229E90.c)
 *     sub_1804BCE08 @ 0x1804BCE08 (sub_1804BCE08.c)
 *     sub_1804BD068 @ 0x1804BD068 (sub_1804BD068.c)
 *     sub_1804DFFA4 @ 0x1804DFFA4 (sub_1804DFFA4.c)
 */

int __fastcall sub_1804DDD90(__int64 a1, _BYTE *a2)
{
  PVOID *v4; // rax
  LPVOID v6[10]; // [rsp+40h] [rbp-58h] BYREF

  a2[16] = 1;
  if ( (int)sub_1804BCE08(
              *(const WCHAR **)(*(_QWORD *)a2 + 376LL),
              *(_DWORD *)(*(_QWORD *)a2 + 384LL),
              *(const WCHAR **)(*(_QWORD *)a2 + 392LL),
              *(const WCHAR **)(*(_QWORD *)a2 + 400LL),
              *(const WCHAR **)(*(_QWORD *)a2 + 408LL),
              *(_WORD *)(*(_QWORD *)a2 + 416LL),
              (const WCHAR **)(*(_QWORD *)a2 + 424LL),
              v6) < 0 )
  {
    v4 = &RequestContext;
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 1) != 0
      && *((_BYTE *)RequestContext + 105) >= 2u )
    {
      LODWORD(v4) = sub_180229E90(*((_QWORD *)RequestContext + 12), 0x13u, &stru_1806D2F18, a1);
    }
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, LPVOID *))(**(_QWORD **)(a1 + 208) + 152LL))(*(_QWORD *)(a1 + 208), v6);
    sub_1804DFFA4(a1, a2, v6[2], 1LL);
    LODWORD(v4) = (unsigned int)sub_1804BD068(v6);
  }
  return (int)v4;
}
