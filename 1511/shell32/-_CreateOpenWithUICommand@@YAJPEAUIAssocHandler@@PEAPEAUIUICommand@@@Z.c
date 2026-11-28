/*
 * XREFs of ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z @ 0x180272EF4
 * Callers:
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x18026EC90 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800E0988 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z @ 0x180266904 (-Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z.c)
 *     ?Create_SimpleUICommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@AEBU_GUID@@PEAPEAX@Z @ 0x180266A2C (-Create_SimpleUICommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@AEBU_GUID@@P.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x180266EB0 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 *     ?Create_SimpleUICommandWithBackgroundColor@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@KAEBU_GUID@@PEAPEAX@Z @ 0x18026E86C (-Create_SimpleUICommandWithBackgroundColor@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICo.c)
 *     ?EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z @ 0x1803BCDE4 (-EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z.c)
 *     ?GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z @ 0x180509890 (-GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z.c)
 */

__int64 __fastcall _CreateOpenWithUICommand(struct IUnknown *a1, struct IUICommand **a2)
{
  unsigned __int64 v4; // rdx
  int StringW; // ebx
  __int64 v6; // rax
  unsigned __int64 v7; // rdi
  void *v8; // rcx
  struct CSimpleTaskItem *v9; // rdi
  __int64 v10; // r8
  struct IEnumUICommand *v11; // r9
  int SimpleUICommand; // eax
  struct _GUID *v14; // [rsp+20h] [rbp-E0h]
  void **v15; // [rsp+28h] [rbp-D8h]
  unsigned __int16 *v16; // [rsp+40h] [rbp-C0h] BYREF
  struct CSimpleTaskItem *v17; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v19; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v20; // [rsp+60h] [rbp-A0h] BYREF
  struct _GUID *v21; // [rsp+68h] [rbp-98h] BYREF
  WCHAR Buffer[80]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v23[264]; // [rsp+110h] [rbp+10h] BYREF

  *a2 = 0LL;
  StringW = ((__int64 (__fastcall *)(struct IUnknown *, unsigned __int16 **))a1->lpVtbl[1].AddRef)(a1, &v20);
  if ( StringW >= 0 )
  {
    EscapeAcceleratorsInName(v23, v4, v20);
    StringW = ((__int64 (__fastcall *)(struct IUnknown *, LPVOID *, struct _GUID **))a1->lpVtbl[1].Release)(
                a1,
                &v19,
                &v21);
    if ( StringW >= 0 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( *((_WORD *)v19 + v6) );
      v7 = (unsigned int)(v6 + 13);
      StringW = _AllocArray<unsigned short,CTCoAllocPolicy>(v19, 1u, v7, (void **)&v16);
      if ( StringW >= 0 )
      {
        LODWORD(v14) = (_DWORD)v21;
        StringW = StringCchPrintfW(v16, (unsigned int)v7, L"%s,-%u", v19);
        if ( StringW >= 0 )
        {
          StringW = LoadStringW(g_hinst, 0x1504u, Buffer, 80);
          if ( StringW >= 0 )
          {
            StringW = _AllocArray<unsigned short,CTCoAllocPolicy>(v8, 1u, 0x104uLL, &pv);
            if ( StringW >= 0 )
            {
              StringW = StringCchPrintfW((unsigned __int16 *)pv, 260LL, Buffer, v23);
              if ( StringW >= 0 )
              {
                StringW = Create_SimpleTaskItem(v23, v16, (const unsigned __int16 *)pv, (char ***)&v17);
                if ( StringW >= 0 )
                {
                  v9 = v17;
                  *((_QWORD *)v17 + 4) = _OnOpenWith;
                  *(_OWORD *)v9 = UICID_Open;
                  if ( GetModernAppBackgroundColorFromHandler((struct IAssocHandler *)a1, (unsigned int *)&v17) < 0 )
                    SimpleUICommand = Create_SimpleUICommand(a1, v9, v10, v11, v14, (void **)a2);
                  else
                    SimpleUICommand = Create_SimpleUICommandWithBackgroundColor(
                                        a1,
                                        v9,
                                        v10,
                                        v11,
                                        (unsigned int)v17,
                                        (const struct _GUID *)v15,
                                        (void **)a2);
                  StringW = SimpleUICommand;
                  CSimpleTaskItem::Release(v9);
                }
              }
              CoTaskMemFree(pv);
            }
          }
        }
        CoTaskMemFree(v16);
      }
      CoTaskMemFree(v19);
    }
    CoTaskMemFree(v20);
  }
  return (unsigned int)StringW;
}
