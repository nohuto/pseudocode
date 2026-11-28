/*
 * XREFs of std::_Remove_if_unchecked_Microsoft::Diagnostics::SignatureRequest_____ptr64__lambda_c0c55b328b6b1dd026e3103ed0de1602___ @ 0x1800D95F8
 * Callers:
 *     ??0CSchemaRequestManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006F01C (--0CSchemaRequestManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Remove_if_unchecked_Microsoft::Diagnostics::SignatureRequest_____ptr64__lambda_c0c55b328b6b1dd026e3103ed0de1602___(
        __int64 a1,
        __int64 a2,
        _QWORD **a3)
{
  __int64 i; // rdi
  __int64 j; // rsi
  __int64 v7; // rbx

  for ( i = a1; i != a2; i += 48LL )
  {
    if ( **a3 > *(_QWORD *)(i + 40) )
      break;
  }
  if ( i != a2 )
  {
    for ( j = i + 48; j != a2; j += 48LL )
    {
      if ( **a3 <= *(_QWORD *)(j + 40) )
      {
        v7 = i;
        i += 48LL;
        *(_BYTE *)v7 = *(_BYTE *)j;
        std::wstring::operator=((void **)(v7 + 8), (void **)(j + 8));
        *(_QWORD *)(v7 + 40) = *(_QWORD *)(j + 40);
      }
    }
  }
  return i;
}
