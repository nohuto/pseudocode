/*
 * XREFs of ??_ECETWTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180025CB0
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800229A0 (-_Destroy@-$_Ref_count_obj@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800408E0 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAX@Z @ 0x180078D50 (--3@YAXPEAX@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::CETWTriggerInst *__fastcall Microsoft::Diagnostics::CETWTriggerInst::`vector deleting destructor'(
        Microsoft::Diagnostics::CETWTriggerInst *this,
        char a2)
{
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  char *v6; // rcx
  unsigned __int64 v7; // rax
  char *v9; // rax
  unsigned __int64 v10; // rcx

  v4 = *((_QWORD *)this + 70);
  if ( v4 >= 8 )
    std::_Deallocate(*((void **)this + 67), v4 + 1, 2uLL);
  *((_QWORD *)this + 57) = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  v5 = *((_QWORD *)this + 61);
  if ( v5 >= 8 )
  {
    v6 = (char *)*((_QWORD *)this + 58);
    v7 = v5 + 1;
    if ( v7 > 0x7FFFFFFFFFFFFFFFLL )
    {
      _o__invalid_parameter_noinfo_noreturn(v6);
      JUMPOUT(0x180025D4FLL);
    }
    if ( 2 * v7 >= 0x1000 )
    {
      if ( ((unsigned __int8)v6 & 0x1F) != 0 )
      {
        _o__invalid_parameter_noinfo_noreturn(v6);
        JUMPOUT(0x1800A4F1DLL);
      }
      v9 = (char *)*((_QWORD *)v6 - 1);
      if ( v9 >= v6 )
      {
        _o__invalid_parameter_noinfo_noreturn(v6);
        JUMPOUT(0x1800A4F2DLL);
      }
      v10 = v6 - v9;
      if ( v10 < 8 )
      {
        _o__invalid_parameter_noinfo_noreturn(v10);
        JUMPOUT(0x1800A4F3DLL);
      }
      if ( v10 > 0x27 )
      {
        _o__invalid_parameter_noinfo_noreturn(v10);
        JUMPOUT(0x1800A4F4ALL);
      }
      v6 = v9;
    }
    operator delete(v6);
  }
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
