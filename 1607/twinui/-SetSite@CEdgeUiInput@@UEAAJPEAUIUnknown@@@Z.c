/*
 * XREFs of ?SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z @ 0x180071E90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CreateInputWindow@CEdgeUiInput@@AEAAJXZ @ 0x180071568 (-_CreateInputWindow@CEdgeUiInput@@AEAAJXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800BF73C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z @ 0x18015E2BC (-EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiInput::SetSite(CEdgeUiInput *this, struct IUnknown *a2)
{
  _QWORD *v2; // rbp
  char v5; // al
  bool v6; // di
  IUnknown **v8; // rdi
  __int64 v9; // rdx
  int Instance; // eax
  HWND v11; // rcx
  IUnknown *v12; // rcx
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 8);
  v5 = 1;
  v6 = !*((_QWORD *)this + 1) && a2;
  if ( a2 || !*v2 )
    v5 = 0;
  if ( v6 || v5 )
  {
    if ( v5 )
    {
      v11 = (HWND)*((_QWORD *)this + 16);
      if ( v11 )
      {
        DestroyWindow(v11);
        v12 = (IUnknown *)*((_QWORD *)this + 13);
        *((_QWORD *)this + 16) = 0LL;
        if ( v12 )
          IUnknown_SetSite(v12, 0LL);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::operator=(v2, a2);
    if ( v6 )
    {
      CEdgeUiInput::_CreateInputWindow(this);
      if ( *((_DWORD *)this + 30) <= 3u )
      {
        v8 = (IUnknown **)((char *)this + 104);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 13);
        Instance = EdgeUiHint_CreateInstance(*((unsigned int *)this + 30), v9, (char *)this + 104);
        if ( Instance < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xEC,
            (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuiinput.cpp",
            (const char *)(unsigned int)Instance,
            v13);
        if ( *v8 )
          IUnknown_SetSite(*v8, (IUnknown *)this);
      }
    }
  }
  return 0LL;
}
