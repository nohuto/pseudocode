/*
 * XREFs of ?Clone@CConnectionPointEnum@@UEAAJPEAPEAUIEnumConnections@@@Z @ 0x1804FAC30
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CConnectionPointEnum@@QEAA@PEAVCConnectionPoint@@H@Z @ 0x1802593CC (--0CConnectionPointEnum@@QEAA@PEAVCConnectionPoint@@H@Z.c)
 */

__int64 __fastcall CConnectionPointEnum::Clone(CConnectionPointEnum *this, struct IEnumConnections **a2)
{
  CConnectionPointEnum *v4; // rcx
  struct IEnumConnections *v5; // rax

  v4 = (CConnectionPointEnum *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&TLV::nothrow);
  v5 = 0LL;
  if ( v4 )
    v5 = (struct IEnumConnections *)CConnectionPointEnum::CConnectionPointEnum(
                                      v4,
                                      *((struct CConnectionPoint **)this + 2),
                                      *((_DWORD *)this + 6));
  *a2 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
