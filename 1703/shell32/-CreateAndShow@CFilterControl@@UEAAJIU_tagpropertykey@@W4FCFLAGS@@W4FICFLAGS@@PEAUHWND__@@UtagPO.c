/*
 * XREFs of ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x18018B990
 * Callers:
 *     <none>
 * Callees:
 *     ShellConstructMessageStringW @ 0x180010374 (ShellConstructMessageStringW.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x18018BF1C (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 *     ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801D6464 (-SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetColumnName@CFilterControl@@AEAAJU_tagpropertykey@@PEAGH@Z @ 0x1801D6DB0 (-_GetColumnName@CFilterControl@@AEAAJU_tagpropertykey@@PEAGH@Z.c)
 *     ?_InitPropertyControl@CFilterControl@@AEAAJXZ @ 0x1801D7288 (-_InitPropertyControl@CFilterControl@@AEAAJXZ.c)
 */

__int64 __fastcall CFilterControl::CreateAndShow(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        int a8,
        int a9,
        IUnknown *punk,
        IUnknown *a11)
{
  char v12; // r14
  __int64 v13; // rcx
  _QWORD *v14; // r15
  __int64 v15; // rcx
  int inited; // esi
  int v17; // r9d
  GUID v18; // xmm0
  __int64 v19; // rax
  int v20; // eax
  void *v21; // rax
  __int64 v22; // r10
  int v23; // ecx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v30; // [rsp+48h] [rbp-C0h]
  struct _tagpropertykey v31; // [rsp+58h] [rbp-B0h] BYREF
  int v32; // [rsp+78h] [rbp-90h] BYREF
  int v33; // [rsp+7Ch] [rbp-8Ch]
  int v34; // [rsp+80h] [rbp-88h]
  int v35; // [rsp+84h] [rbp-84h]
  HLOCAL hMem; // [rsp+88h] [rbp-80h]
  HLOCAL v37; // [rsp+90h] [rbp-78h]
  HLOCAL v38; // [rsp+98h] [rbp-70h]
  HLOCAL v39; // [rsp+A0h] [rbp-68h]
  __int64 v40; // [rsp+A8h] [rbp-60h]
  int v41; // [rsp+B0h] [rbp-58h]
  int v42; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v43[20]; // [rsp+BCh] [rbp-4Ch] BYREF
  WCHAR *v44; // [rsp+D0h] [rbp-38h]
  _BYTE v45[16]; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int16 v46[264]; // [rsp+128h] [rbp+20h] BYREF
  WCHAR Buffer[264]; // [rsp+338h] [rbp+230h] BYREF

  v12 = a4;
  *(_DWORD *)(a1 + 36) = a5;
  *(_OWORD *)(a1 + 112) = *(_OWORD *)a3;
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(a3 + 16);
  *(_DWORD *)(a1 + 40) = a4;
  *(_QWORD *)(a1 + 172) = a7;
  *(_DWORD *)(a1 + 44) = a2;
  IUnknown_Set((IUnknown **)(a1 + 56), punk);
  if ( a11
    && ((int (__fastcall *)(IUnknown *, _BYTE *))a11->lpVtbl[3].QueryInterface)(a11, v45) >= 0
    && (v45[0] & 4) != 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 104), a11);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v13, &FilterControl_Show_Start);
  v14 = (_QWORD *)(a1 + 64);
  inited = SHExtCoCreateFromRegKey(
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
             L"ListViewPopupControl",
             &GUID_358b0897_ff98_48e7_9ca7_0f1d980bfb56,
             (void **)(a1 + 64));
  if ( inited >= 0 )
  {
    if ( (a5 & 1) != 0 )
      inited = CFilterControl::_InitPropertyControl((CFilterControl *)a1);
    if ( inited >= 0 )
    {
      v18 = *(GUID *)(a1 + 112);
      v31.pid = *(_DWORD *)(a1 + 128);
      v31.fmtid = v18;
      inited = CFilterControl::_GetColumnName((CFilterControl *)a1, &v31, v46, v17);
      if ( inited >= 0 )
      {
        memset_0(&v32, 0, 0x40uLL);
        v33 = 0;
        v32 = v12 & 1;
        v19 = *(_QWORD *)(a1 + 80) - *(_QWORD *)&CLSID_DocPropCalendarControl.Data1;
        if ( !v19 )
          v19 = *(_QWORD *)(a1 + 88) - *(_QWORD *)CLSID_DocPropCalendarControl.Data4;
        if ( !v19 )
          v33 = 2 - ((v12 & 8) != 0);
        v35 = 0;
        v34 = 2 - ((v12 & 8) != 0);
        v40 = *(_QWORD *)(a1 + 96);
        v20 = 32777;
        if ( (v12 & 2) != 0 )
          v20 = 33929;
        v41 = v20;
        if ( (a5 & 2) != 0 )
        {
          v20 |= 0x4000u;
          v41 = v20;
        }
        if ( (v12 & 0x10) != 0 )
        {
          v20 |= 0x2000u;
          v41 = v20;
        }
        if ( (v12 & 0x20) != 0 )
          v41 = v20 | 0x100;
        hMem = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34145LL, v46);
        v37 = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34146LL, v46);
        v38 = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34147LL, v46);
        v21 = (void *)ShellConstructMessageStringW((__int64)g_hinst, 34148LL, v46);
        v22 = *v14;
        v23 = 350;
        v39 = v21;
        if ( a9 )
          v23 = a9;
        v24 = 200;
        LODWORD(v30) = v23;
        if ( a8 > 200 )
          v24 = a8;
        HIDWORD(v30) = v24;
        inited = (*(__int64 (__fastcall **)(__int64, __int64, int *, __int64, __int64, unsigned __int16 *, __int64))(*(_QWORD *)v22 + 24LL))(
                   v22,
                   a6,
                   &v32,
                   a7,
                   v30,
                   v46,
                   (a1 + 8) & -(__int64)(a1 != 0));
        if ( inited < 0 )
          goto LABEL_45;
        if ( (a5 & 1) != 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
            TemplateEventDescriptor(v25, &FilterControl_PopulateFilters_Start);
          if ( *(_DWORD *)(a1 + 156) )
          {
            CFilterControl::_InsertFilters((CFilterControl *)a1, 0);
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
              TemplateEventDescriptor(v26, &FilterControl_PopulateFilters_Stop);
          }
          else
          {
            LoadStringW(g_hinst, 0x8552u, Buffer, 260);
            memset_0(v43, 0, 0x54uLL);
            v27 = *v14;
            v44 = Buffer;
            v42 = 1;
            inited = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v27 + 32LL))(
                       v27,
                       1LL,
                       1LL,
                       &v42);
          }
        }
        if ( inited < 0 )
          goto LABEL_45;
        inited = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v14 + 128LL))(*v14, 100LL);
        if ( (v12 & 4) != 0 )
          goto LABEL_45;
        if ( v34 )
        {
          v28 = 1LL;
        }
        else if ( v33 )
        {
          v28 = 0LL;
        }
        else
        {
          if ( !v35 )
          {
LABEL_45:
            LocalFree(hMem);
            LocalFree(v37);
            LocalFree(v38);
            LocalFree(v39);
            goto LABEL_46;
          }
          v28 = 2LL;
        }
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v14 + 120LL))(*v14, v28, 0xFFFFFFFFLL);
        goto LABEL_45;
      }
    }
  }
LABEL_46:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v15, &FilterControl_Show_Stop);
  return (unsigned int)inited;
}
