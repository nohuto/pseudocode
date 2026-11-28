/*
 * XREFs of ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x180132FE8
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x180132C84 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IUnknown_SetCancelObject@@YAJPEAUIUnknown@@PEAUICancelMethodCalls@@@Z @ 0x180134A1C (-IUnknown_SetCancelObject@@YAJPEAUIUnknown@@PEAUICancelMethodCalls@@@Z.c)
 *     ?CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x180134E8C (-CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CCancelWithEvent@@UEAAKXZ @ 0x180136250 (-Release@CCancelWithEvent@@UEAAKXZ.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x1801506A8 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180150730 (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CACBackgroundJob::_DoExpand(CACBackgroundJob *this, const struct _GUID *a2)
{
  ULONG (__stdcall *Release)(IUnknown *); // rbp
  const WCHAR *i; // rdx
  const unsigned __int16 *v6; // rax
  struct ICancelMethodCalls *v7; // [rsp+20h] [rbp-D8h] BYREF
  _WORD v8[68]; // [rsp+30h] [rbp-C8h] BYREF
  _WORD *v9; // [rsp+B8h] [rbp-40h]
  int v10; // [rsp+C0h] [rbp-38h]

  if ( *((_QWORD *)this + 3) )
  {
    if ( (int)CCancelWithEvent_CreateInstance(*((HANDLE *)this + 4), a2, (void **)&v7) >= 0 )
    {
      IUnknown_SetCancelObject(*((struct IUnknown **)this + 3), v7);
      Release = v7->lpVtbl->Release;
      if ( (char *)Release == (char *)CCancelWithEvent::Release )
        CCancelWithEvent::Release((CCancelWithEvent *)v7);
      else
        ((void (__fastcall *)(struct ICancelMethodCalls *))Release)(v7);
    }
    if ( LOWORD(a2->Data1) )
    {
      for ( i = (const WCHAR *)a2 + lstrlenW((LPCWSTR)a2); ; i = v6 )
      {
        v6 = CharPrevW((LPCWSTR)a2, i);
        if ( v6 == (const unsigned __int16 *)a2 || *v6 == 92 )
          break;
        if ( *v6 == 47 )
          goto LABEL_10;
      }
      if ( *v6 != 92 && *v6 != 47 )
        goto LABEL_13;
LABEL_10:
      v8[0] = 0;
      v10 = 65;
      v9 = v8;
      if ( (int)ShStrW::SetStr((ShStrW *)v8, (const unsigned __int16 *)a2, ((char *)v6 - (char *)a2 + 2) >> 1) >= 0 )
        (*(void (__fastcall **)(_QWORD, _WORD *))(**((_QWORD **)this + 3) + 24LL))(*((_QWORD *)this + 3), v9);
      ShStrW::Reset((ShStrW *)v8);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, const WCHAR *))(**((_QWORD **)this + 3) + 24LL))(*((_QWORD *)this + 3), &pvParam);
    }
LABEL_13:
    IUnknown_SetCancelObject(*((struct IUnknown **)this + 3), 0LL);
  }
}
