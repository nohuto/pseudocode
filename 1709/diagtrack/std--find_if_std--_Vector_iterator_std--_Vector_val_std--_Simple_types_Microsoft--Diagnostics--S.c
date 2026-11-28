/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::SignatureRequest_______lambda_ec6dd9abfa29b5ab95356d14c140c442___ @ 0x18005F168
 * Callers:
 *     ?AddSchemaRequest@SchemaRequestManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18005F5D4 (-AddSchemaRequest@SchemaRequestManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_t.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18004A82C (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 */

_QWORD *__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::SignatureRequest_______lambda_ec6dd9abfa29b5ab95356d14c140c442___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        char *a4)
{
  __int64 v5; // r11
  __int64 v6; // rbx
  char v8; // bp
  __int64 v9; // r9
  unsigned __int16 *v10; // r8
  _QWORD *v11; // rcx
  _QWORD *result; // rax

  v5 = a3;
  v6 = a2;
  if ( a2 != a3 )
  {
    v8 = *a4;
    do
    {
      if ( *(_BYTE *)v6 == v8 )
      {
        v9 = *((_QWORD *)a4 + 1);
        v10 = (unsigned __int16 *)v9;
        if ( *(_QWORD *)(v9 + 24) >= 8uLL )
          v10 = *(unsigned __int16 **)v9;
        v11 = (_QWORD *)(v6 + 8);
        if ( *(_QWORD *)(v6 + 32) >= 8uLL )
          v11 = (_QWORD *)*v11;
        if ( std::_Traits_equal<std::char_traits<unsigned short>>(
               (__int64)v11,
               *(_QWORD *)(v6 + 24),
               v10,
               *(_QWORD *)(v9 + 16)) )
        {
          break;
        }
      }
      v6 += 48LL;
    }
    while ( v6 != v5 );
  }
  result = a1;
  *a1 = v6;
  return result;
}
