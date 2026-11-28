/*
 * XREFs of ?OnEvent@CDisplayElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18040E8F0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18003AAB0 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CDisplayElement::OnEvent(CDisplayElement *this, struct DirectUI::Event *a2)
{
  __int64 v4; // rsi
  __int64 (*v5)(void); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v5 = DirectUI::HWNDElement::WindowDpiChanged;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v5) )
    {
      v4 = *((_QWORD *)this + 27);
      if ( v4 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 176LL))(*((_QWORD *)this + 27));
      *((_BYTE *)a2 + 16) = 0;
    }
  }
  DirectUI::Element::OnEvent(this, a2);
}
