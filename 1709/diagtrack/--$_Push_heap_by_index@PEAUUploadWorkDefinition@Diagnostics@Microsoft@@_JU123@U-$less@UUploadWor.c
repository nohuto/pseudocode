/*
 * XREFs of ??$_Push_heap_by_index@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@_JU123@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@_J1$$QEAU123@AEAU?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x18004DA54
 * Callers:
 *     ??$_Pop_heap_hole_by_index@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@_JU123@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@_J1$$QEAU123@AEAU?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x18004D854 (--$_Pop_heap_hole_by_index@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@_JU123@U-$less@UUploa.c)
 *     ??$_Push_heap_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@0AEAU?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x18004DAEC (--$_Push_heap_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U-$less@UUploadWorkDefin.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

_OWORD *__fastcall std::_Push_heap_by_index<Microsoft::Diagnostics::UploadWorkDefinition *,__int64,Microsoft::Diagnostics::UploadWorkDefinition,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char *a4)
{
  __int64 v5; // r8
  __int64 v7; // rsi
  char v8; // cl
  __int64 v9; // r8
  __int64 v10; // rcx

  v5 = a2;
  if ( a2 > 0 )
  {
    do
    {
      v7 = (v5 - 1) / 2;
      v8 = *(_BYTE *)(a1 + 40 * v7);
      if ( v8 >= *a4 )
        break;
      v9 = 5 * v5;
      *(_BYTE *)(a1 + 8 * v9++) = v8;
      *(_BYTE *)(a1 + 8 * v9 - 7) = *(_BYTE *)(a1 + 40 * v7 + 1);
      std::wstring::operator=((_OWORD *)(a1 + 8 * v9), a1 + 8 * (5 * v7 + 1));
      v5 = v7;
    }
    while ( v7 > 0 );
  }
  v10 = 5 * v5;
  *(_BYTE *)(a1 + 8 * v10) = *a4;
  *(_BYTE *)(a1 + 8 * v10 + 1) = a4[1];
  return std::wstring::operator=((_OWORD *)(a1 + 8 * (5 * v5 + 1)), (__int64)(a4 + 8));
}
