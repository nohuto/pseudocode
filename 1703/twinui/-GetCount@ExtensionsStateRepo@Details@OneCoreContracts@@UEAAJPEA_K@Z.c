/*
 * XREFs of ?GetCount@ExtensionsStateRepo@Details@OneCoreContracts@@UEAAJPEA_K@Z @ 0x18022D9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall OneCoreContracts::Details::ExtensionsStateRepo::GetCount(
        OneCoreContracts::Details::ExtensionsStateRepo *this,
        unsigned __int64 *result)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int size; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v3 = this->packageExtensions.m_ptr->get_Size(this->packageExtensions.m_ptr, &size);
  v4 = v3;
  if ( v3 >= 0 )
  {
    *result = size;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x12Cu,
      "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
      v3);
    return v4;
  }
}
