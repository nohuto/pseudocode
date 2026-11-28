/*
 * XREFs of ?GetValueAndPath@COplockPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@HPEAPEAG@Z @ 0x18049C7D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COplockPropertyStore::GetValueAndPath(
        COplockPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3,
        __int64 a4,
        unsigned __int16 **a5)
{
  if ( a5 )
    return PSGetValueAndPath(*((_QWORD *)this + 4), a2, a3, a4, a5, L"OplockPropStore");
  else
    return 2147942487LL;
}
