/*
 * XREFs of ?_Get_deleter@?$_Ref_count_del@VCHttpRequest@@U?$default_delete@VCHttpRequest@@@std@@@std@@UEBAPEAXAEBVtype_info@@@Z @ 0x18008FFE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_del<CHttpRequest,std::default_delete<CHttpRequest>>::_Get_deleter(
        __int64 a1,
        __int64 a2)
{
  return (a1 + 16) & -(__int64)((unsigned int)__std_type_info_compare(a2 + 8, &qword_18026C9C8) == 0);
}
