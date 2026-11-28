/*
 * XREFs of ?_Destroy@?$_Ref_count_del@VCHttpRequest@@U?$default_delete@VCHttpRequest@@@std@@@std@@EEAAXXZ @ 0x18008FE50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CHttpRequest@@QEAA@XZ @ 0x180142EF0 (--1CHttpRequest@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Ref_count_del<CHttpRequest,std::default_delete<CHttpRequest>>::_Destroy(__int64 a1)
{
  void *v1; // rbx

  v1 = *(void **)(a1 + 16);
  if ( v1 )
  {
    CHttpRequest::~CHttpRequest(*(CHttpRequest **)(a1 + 16));
    operator delete(v1);
  }
}
