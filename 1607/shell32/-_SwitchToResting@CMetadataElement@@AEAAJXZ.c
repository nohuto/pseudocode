/*
 * XREFs of ?_SwitchToResting@CMetadataElement@@AEAAJXZ @ 0x1801216A8
 * Callers:
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z @ 0x180121738 (-InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID.c)
 *     ?SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z @ 0x180422E6C (-SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?_AddRestingControl@CMetadataElement@@AEAAJXZ @ 0x180121930 (-_AddRestingControl@CMetadataElement@@AEAAJXZ.c)
 */

__int64 __fastcall CMetadataElement::_SwitchToResting(CMetadataElement *this)
{
  __int64 result; // rax
  DirectUI::Element *v3; // rcx

  result = 0LL;
  if ( !*((_BYTE *)this + 261) && !*((_QWORD *)this + 31) )
  {
    v3 = (DirectUI::Element *)*((_QWORD *)this + 30);
    if ( v3 )
    {
      *((_QWORD *)this + 30) = 0LL;
      DirectUI::Element::Destroy(v3, 1);
    }
    return CMetadataElement::_AddRestingControl(this);
  }
  return result;
}
