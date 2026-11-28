/*
 * XREFs of ?_OpenStaticSource@@YAJPEBUSTATICKEY_@@PEBGPEAPEAUIQuerySource@@@Z @ 0x1801918AC
 * Callers:
 *     ?_InitSource@CAssocPerceivedElement@@MEAAJXZ @ 0x180046220 (-_InitSource@CAssocPerceivedElement@@MEAAJXZ.c)
 *     ?OpenSource@CStaticSource@@UEAAJPEBGPEAPEAUIQuerySource@@@Z @ 0x18044E2E0 (-OpenSource@CStaticSource@@UEAAJPEBGPEAPEAUIQuerySource@@@Z.c)
 * Callees:
 *     ?_GetStaticKey@@YAJPEBUSTATICKEY_@@PEBGPEAPEBU1@@Z @ 0x180191914 (-_GetStaticKey@@YAJPEBUSTATICKEY_@@PEBGPEAPEBU1@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

signed int __fastcall _OpenStaticSource(
        const struct STATICKEY_ *a1,
        const unsigned __int16 *a2,
        struct IQuerySource **a3)
{
  signed int result; // eax
  _DWORD *v5; // rax
  struct STATICKEY_ *v6; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  result = _GetStaticKey(a1, a2, &v6);
  if ( result >= 0 )
  {
    v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v5 )
    {
      v5[2] = 1;
      *(_QWORD *)v5 = &CStaticSource::`vftable';
      *((_QWORD *)v5 + 2) = v6;
    }
    *a3 = (struct IQuerySource *)v5;
    return v5 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
