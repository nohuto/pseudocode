/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::SignatureRequest_______lambda_b64e22f580974c1ea67e5933da20ee22___ @ 0x1800D9A0C
 * Callers:
 *     ?AddSchemaRequest@CSchemaRequestManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800D9B60 (-AddSchemaRequest@CSchemaRequestManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::SignatureRequest_______lambda_b64e22f580974c1ea67e5933da20ee22___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        char *a4)
{
  char v6; // di
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  _WORD *v9; // r9
  __int64 v10; // r10
  int v11; // eax
  _QWORD *result; // rax

  if ( a2 != a3 )
  {
    v6 = *a4;
    do
    {
      if ( *(_BYTE *)a2 == v6 )
      {
        v7 = (_QWORD *)*((_QWORD *)a4 + 1);
        v8 = v7 + 2;
        if ( v7[3] >= 8uLL )
          v7 = (_QWORD *)*v7;
        v9 = *(_QWORD *)(a2 + 32) < 8uLL ? (_WORD *)(a2 + 8) : *(_WORD **)(a2 + 8);
        v10 = *(_QWORD *)(a2 + 24);
        if ( v10 == *v8 )
        {
          if ( v10 )
          {
            while ( *v9 == *(_WORD *)v7 )
            {
              ++v9;
              v7 = (_QWORD *)((char *)v7 + 2);
              if ( !--v10 )
                goto LABEL_13;
            }
            v11 = *v9 < *(_WORD *)v7 ? -1 : 1;
          }
          else
          {
LABEL_13:
            v11 = 0;
          }
          if ( !v11 )
            break;
        }
      }
      a2 += 48LL;
    }
    while ( a2 != a3 );
  }
  result = a1;
  *a1 = a2;
  return result;
}
