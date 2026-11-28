/*
 * XREFs of ?_SinkWndProc@HWNDFloat@@CAHPEAXPEAUHWND__@@I_K_JPEA_J@Z @ 0x18013E460
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?OnNotify@CAppControlHost@@MEAA_NI_K_JPEA_J@Z @ 0x18013E780 (-OnNotify@CAppControlHost@@MEAA_NI_K_JPEA_J@Z.c)
 *     ?EraseBkgnd@HWNDFloat@@IEAA_N_KPEA_J@Z @ 0x18013EB94 (-EraseBkgnd@HWNDFloat@@IEAA_N_KPEA_J@Z.c)
 *     ?GetStaticColor@HWNDFloat@@IEAA_N_KPEA_J@Z @ 0x18040AB60 (-GetStaticColor@HWNDFloat@@IEAA_N_KPEA_J@Z.c)
 */

__int64 __fastcall HWNDFloat::_SinkWndProc(
        HWNDFloat *this,
        HWND a2,
        unsigned int a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 *a6)
{
  unsigned __int8 v10; // bl
  __int64 *v11; // r8
  bool (__fastcall *v13)(CAppControlHost *__hidden, unsigned int, unsigned __int64, __int64, __int64 *); // rbx
  bool StaticColor; // al
  __int64 Object; // rax

  v10 = (*(__int64 (__fastcall **)(HWNDFloat *, _QWORD, unsigned __int64, __int64, __int64 *))(*(_QWORD *)this + 376LL))(
          this,
          a3,
          a4,
          a5,
          a6);
  if ( !v10 )
  {
    if ( a3 == 2 )
    {
      UiaOnDestroySink(a2);
      *((_QWORD *)this + 26) = 0LL;
      return v10;
    }
    if ( a3 != 20 )
    {
      if ( a3 == 49 )
      {
        Object = *((_QWORD *)this + 33);
      }
      else
      {
        if ( a3 != 61 )
        {
          switch ( a3 )
          {
            case 0x4Eu:
            case 0x111u:
              v13 = *(bool (__fastcall **)(CAppControlHost *__hidden, unsigned int, unsigned __int64, __int64, __int64 *))(*(_QWORD *)this + 368LL);
              if ( v13 == CAppControlHost::OnNotify )
                StaticColor = CAppControlHost::OnNotify(this, a3, a4, a5, a6);
              else
                StaticColor = v13(this, a3, a4, a5, a6);
              break;
            case 0x135u:
            case 0x138u:
              StaticColor = HWNDFloat::GetStaticColor(this, a4, a6);
              break;
            case 0x318u:
              *a6 = 0LL;
              return 1;
            default:
              return v10;
          }
          return StaticColor;
        }
        if ( !(unsigned int)IsUIAutomationProviderEnabled() )
          return v10;
        Object = UiaHideOnGetObject(a2, a4, a5);
      }
      *a6 = Object;
      return 1;
    }
    return HWNDFloat::EraseBkgnd(this, a4, v11);
  }
  return v10;
}
