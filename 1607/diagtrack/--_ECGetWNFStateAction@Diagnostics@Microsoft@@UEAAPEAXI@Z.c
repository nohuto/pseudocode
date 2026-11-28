/*
 * XREFs of ??_ECGetWNFStateAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801275C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1IAction@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E006C (--1IAction@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$unique_ptr@U_WNF_TYPE_ID@@U?$default_delete@U_WNF_TYPE_ID@@@std@@@std@@QEAA@XZ @ 0x18012751C (--1-$unique_ptr@U_WNF_TYPE_ID@@U-$default_delete@U_WNF_TYPE_ID@@@std@@@std@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CGetWNFStateAction *__fastcall Microsoft::Diagnostics::CGetWNFStateAction::`vector deleting destructor'(
        Microsoft::Diagnostics::CGetWNFStateAction *this,
        char a2)
{
  char *v4; // rcx

  std::wstring::_Tidy((_QWORD *)this + 15, 1, 0LL);
  std::unique_ptr<_WNF_TYPE_ID>::~unique_ptr<_WNF_TYPE_ID>((void **)this + 14);
  v4 = (char *)*((_QWORD *)this + 10);
  if ( v4 )
  {
    std::_Deallocate(v4, (__int64)(*((_QWORD *)this + 12) - (_QWORD)v4) >> 2, 4uLL);
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
  }
  Microsoft::Diagnostics::IAction::~IAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
