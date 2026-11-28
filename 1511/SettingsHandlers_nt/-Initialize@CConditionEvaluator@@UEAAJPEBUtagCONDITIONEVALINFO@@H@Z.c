/*
 * XREFs of ?Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x180257E70
 * Callers:
 *     ?Initialize@CGrepConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x180256720 (-Initialize@CGrepConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetSystemDiacriticSensitivity@@YAHXZ @ 0x180255CDC (-GetSystemDiacriticSensitivity@@YAHXZ.c)
 *     ?Create@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z @ 0x180257878 (-Create@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z.c)
 *     GetEvalStateEx @ 0x180259934 (GetEvalStateEx.c)
 */

HRESULT __fastcall CConditionEvaluator::Initialize(
        CConditionEvaluator *this,
        const struct tagCONDITIONEVALINFO *a2,
        int a3)
{
  __int64 v3; // r15
  HRESULT result; // eax
  __int64 v8; // rcx
  int v9; // ebx
  int v10; // ecx
  int v11; // [rsp+58h] [rbp+10h] BYREF

  v3 = *((_QWORD *)a2 + 1);
  if ( v3 )
  {
    if ( *((_DWORD *)a2 + 14) )
    {
      IUnknown_Set((IUnknown **)this + 2, *((IUnknown **)a2 + 1));
    }
    else
    {
      result = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v3 + 112LL))(v3, (char *)this + 16);
      if ( result < 0 )
        return result;
    }
  }
  IUnknown_Set((IUnknown **)this + 1, *(IUnknown **)a2);
  IUnknown_Set((IUnknown **)this + 4, *((IUnknown **)a2 + 3));
  IUnknown_Set((IUnknown **)this + 5, *((IUnknown **)a2 + 4));
  v8 = *((_QWORD *)this + 2);
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 4);
  *((_DWORD *)this + 7) = *((_DWORD *)a2 + 5);
  if ( (int)GetEvalStateEx(v8, L"StartMenuCondition", &v11) < 0 || (v9 = 1, v11 != 1) )
    v9 = 0;
  v10 = ((unsigned int)GetSystemDiacriticSensitivity() == 0 ? 2 : 0) | 0x8030001;
  if ( v9 )
    v10 &= ~0x8000000u;
  *((_DWORD *)this + 18) = v10;
  if ( !(unsigned int)CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::Create((_QWORD *)this + 10, 8)
    || !(unsigned int)CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::Create((_QWORD *)this + 11, 4) )
  {
    return -2147024882;
  }
  result = 0;
  if ( a3 )
    return PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, (void **)this + 6);
  return result;
}
