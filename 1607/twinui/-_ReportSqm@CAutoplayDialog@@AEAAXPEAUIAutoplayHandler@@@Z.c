/*
 * XREFs of ?_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z @ 0x1802EA780
 * Callers:
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x1802E5B40 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x1802E8AEC (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 * Callees:
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x180156AF0 (--$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x1802B9C20 (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 *     ?_CountHandlers@CAutoPlayHandlerChooser@@MEAAKHH@Z @ 0x1802E4530 (-_CountHandlers@CAutoPlayHandlerChooser@@MEAAKHH@Z.c)
 */

void __fastcall CAutoplayDialog::_ReportSqm(CAutoplayDialog *this, struct IAutoplayHandler *a2)
{
  HSTRING v4; // rbx
  HSTRING v5; // rdi
  unsigned int v6; // r8d
  __int64 v7; // rdx
  const unsigned __int16 *v8; // rdx
  HSTRING *v9; // rcx
  __int64 v10; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  BOOL v12; // eax
  int v13; // eax
  int v14; // eax
  const unsigned __int16 *v15; // rdx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  bool v19; // cf
  int v20; // eax
  int v21; // edx
  int v22; // eax
  const WCHAR *v23; // rcx
  BOOL v24; // r14d
  int v25; // ebx
  const WCHAR *v26; // rdx
  int v27; // eax
  int v28; // r9d
  int v29; // edx
  int v30; // r8d
  __int64 v31; // rax
  bool v32; // zf
  int v33; // r8d
  int v34; // r9d
  _WORD *v35; // rax
  int v36; // r10d
  int v37; // edx
  PCWSTR v38; // rax
  unsigned int v39; // [rsp+40h] [rbp-C0h]
  int v40; // [rsp+44h] [rbp-BCh] BYREF
  HSTRING v41; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING v42; // [rsp+50h] [rbp-B0h] BYREF
  const unsigned __int16 *v43; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v44; // [rsp+60h] [rbp-A0h]
  _BYTE v45[16]; // [rsp+70h] [rbp-90h] BYREF
  int v46; // [rsp+80h] [rbp-80h]
  int v47; // [rsp+84h] [rbp-7Ch]
  int v48; // [rsp+88h] [rbp-78h]
  int v49; // [rsp+90h] [rbp-70h]
  int v50; // [rsp+94h] [rbp-6Ch]
  BOOL v51; // [rsp+98h] [rbp-68h]
  int v52; // [rsp+A0h] [rbp-60h]
  int v53; // [rsp+A4h] [rbp-5Ch]
  BOOL v54; // [rsp+A8h] [rbp-58h]
  int v55; // [rsp+B0h] [rbp-50h]
  int v56; // [rsp+B4h] [rbp-4Ch]
  int v57; // [rsp+B8h] [rbp-48h]
  _BYTE v58[16]; // [rsp+C0h] [rbp-40h] BYREF
  int v59; // [rsp+D0h] [rbp-30h]
  int v60; // [rsp+D4h] [rbp-2Ch]
  int v61; // [rsp+D8h] [rbp-28h]
  int v62; // [rsp+E0h] [rbp-20h]
  int v63; // [rsp+E4h] [rbp-1Ch]
  BOOL v64; // [rsp+E8h] [rbp-18h]
  int v65; // [rsp+F0h] [rbp-10h]
  __int64 v66; // [rsp+F4h] [rbp-Ch]
  int v67; // [rsp+100h] [rbp+0h]
  int v68; // [rsp+104h] [rbp+4h]
  int v69; // [rsp+108h] [rbp+8h]
  int v70; // [rsp+110h] [rbp+10h]
  int v71; // [rsp+114h] [rbp+14h]
  int v72; // [rsp+118h] [rbp+18h]
  int v73; // [rsp+120h] [rbp+20h]
  int v74; // [rsp+124h] [rbp+24h]
  int v75; // [rsp+128h] [rbp+28h]
  int v76; // [rsp+130h] [rbp+30h]
  int v77; // [rsp+134h] [rbp+34h]
  int v78; // [rsp+138h] [rbp+38h]
  int v79; // [rsp+140h] [rbp+40h]
  int v80; // [rsp+144h] [rbp+44h]
  int v81; // [rsp+148h] [rbp+48h]
  int v82; // [rsp+150h] [rbp+50h]
  int v83; // [rsp+154h] [rbp+54h]
  int v84; // [rsp+158h] [rbp+58h]

  memset_0(v45, 0, 0xF0uLL);
  v4 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v5 = 0LL;
  if ( (dword_18078981C & 1) == 0 )
  {
    dword_180788A94 = 0;
    dword_18078981C |= 1u;
    *(DEVPROPKEY *)byte_180788A80 = DEVPKEY_DeviceContainer_ModelName;
    *(DEVPROPKEY *)byte_180788AA0 = DEVPKEY_DeviceContainer_PrimaryCategory;
    qword_180788A98 = 0LL;
    dword_180788AB4 = 0;
    qword_180788AB8 = 0LL;
  }
  if ( (int)DevGetObjectProperties(2LL, (char *)this + 32, 0LL, 2LL) < 0 )
    goto LABEL_23;
  v6 = v39;
  if ( v39 != 2 )
    goto LABEL_22;
  do
  {
    if ( *(_DWORD *)(v44 + 48LL * (_QWORD)v4 + 16) == 8194 )
    {
      v7 = *(_QWORD *)(v44 + 48LL * (_QWORD)v4) - *(_QWORD *)&DEVPKEY_DeviceContainer_ModelName.fmtid.Data1;
      if ( !v7 )
        v7 = *(_QWORD *)(v44 + 48LL * (_QWORD)v4 + 8) - *(_QWORD *)DEVPKEY_DeviceContainer_ModelName.fmtid.Data4;
      if ( !v7 )
      {
        v8 = *(const unsigned __int16 **)(v44 + 48LL * (_QWORD)v4 + 40);
        if ( v8 )
        {
          if ( *(_DWORD *)(v44 + 48LL * (_QWORD)v4 + 32) == 18 )
          {
            v9 = &v41;
LABEL_19:
            v43 = v8;
            Windows::Internal::String::Initialize<unsigned short const *>((Windows::Internal::String *)v9, &v43);
            v6 = v39;
            goto LABEL_20;
          }
        }
      }
    }
    if ( *(_DWORD *)(v44 + 48LL * (_QWORD)v4 + 16) == 97 )
    {
      v10 = *(_QWORD *)(v44 + 48LL * (_QWORD)v4) - *(_QWORD *)&DEVPKEY_DeviceContainer_PrimaryCategory.fmtid.Data1;
      if ( !v10 )
        v10 = *(_QWORD *)(v44 + 48LL * (_QWORD)v4 + 8) - *(_QWORD *)DEVPKEY_DeviceContainer_PrimaryCategory.fmtid.Data4;
      if ( !v10 )
      {
        v8 = *(const unsigned __int16 **)(v44 + 48LL * (_QWORD)v4 + 40);
        if ( v8 )
        {
          if ( *(_DWORD *)(v44 + 48LL * (_QWORD)v4 + 32) == 18 )
          {
            v9 = &v42;
            goto LABEL_19;
          }
        }
      }
    }
LABEL_20:
    v4 = (HSTRING)(unsigned int)((_DWORD)v4 + 1);
  }
  while ( (unsigned int)v4 < v6 );
  v4 = v42;
  v5 = v41;
LABEL_22:
  DevFreeObjectProperties(v6, v44);
LABEL_23:
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v4, 0LL);
  WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v45, StringRawBuffer);
  v32 = *((_DWORD *)this + 34) == 0;
  v48 = *((_DWORD *)this + 88);
  v12 = !v32;
  v46 = 16;
  v32 = *((_DWORD *)this + 33) == 0;
  v51 = v12;
  v47 = 1;
  v54 = !v32;
  v13 = *((_DWORD *)this + 82);
  v49 = 16;
  v50 = 1;
  v52 = 16;
  v53 = 1;
  if ( (v13 & 0x10) != 0 )
    v14 = 1;
  else
    v14 = ((unsigned __int8)v13 >> 4) & 2;
  v15 = (const unsigned __int16 *)*((_QWORD *)this + 43);
  v55 = 16;
  v57 = v14;
  v56 = 1;
  WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v58, v15);
  if ( a2
    && (*(int (__fastcall **)(struct IAutoplayHandler *, int *, _QWORD))(*(_QWORD *)a2 + 216LL))(a2, &v40, 0LL) >= 0 )
  {
    v61 = v40 == 0;
  }
  else
  {
    v61 = 2;
  }
  v32 = *((_QWORD *)this + 42) == 0LL;
  v60 = 1;
  v59 = 16;
  v64 = !v32;
  v62 = 16;
  v63 = 1;
  v65 = 16;
  v66 = 1LL;
  v16 = CAutoPlayHandlerChooser::_CountHandlers(this, 1, 0);
  v67 = 16;
  v69 = v16;
  v68 = 1;
  v17 = CAutoPlayHandlerChooser::_CountHandlers(this, 0, 0);
  v70 = 16;
  v72 = v17;
  v71 = 1;
  v18 = CAutoPlayHandlerChooser::_CountHandlers(this, 0, 1);
  v32 = *((_DWORD *)this + 36) == 0;
  v75 = v18;
  v19 = *((_DWORD *)this + 35) != 0;
  v73 = 16;
  v20 = *((_DWORD *)this + 83);
  v74 = 1;
  v21 = v19 ? 2 : 0;
  v76 = 16;
  v19 = v20 != 0;
  v77 = 1;
  v22 = *((_DWORD *)this + 32);
  v78 = !v32 | v21 | (v19 ? 4 : 0);
  v23 = (const WCHAR *)*((_QWORD *)this + 43);
  v24 = v23 != 0LL;
  v25 = v22 != 0 ? 2 : 0;
  if ( !v23 || (v26 = (const WCHAR *)*((_QWORD *)this + 3)) == 0LL || (v27 = StrCmpIW(v23, v26), v28 = 4, v27) )
    v28 = 0;
  v29 = *((_DWORD *)this + 37);
  if ( !v29 || (v30 = 8, *((_DWORD *)this + 38)) )
    v30 = 0;
  v19 = *((_DWORD *)this + 74) != 0;
  v79 = 16;
  v31 = *((_QWORD *)this + 3);
  v80 = 1;
  v32 = *((_DWORD *)this + 32) == 0;
  v81 = v24 | v25 | v28 | v30 | (v19 ? 0x10 : 0);
  v33 = v31 != 0 ? 2 : 0;
  v34 = v29 != 0 ? 4 : 0;
  v35 = (_WORD *)*((_QWORD *)this + 54);
  v36 = *((_DWORD *)this + 118) != 0 ? 8 : 0;
  if ( !v35 || (v37 = 16, !*v35) )
    v37 = 0;
  v19 = *((_QWORD *)this + 55) != 0LL;
  v82 = 16;
  v83 = 1;
  v84 = !v32 | v33 | v34 | v36 | v37 | (v19 ? 0x20 : 0);
  WinSqmAddToStreamEx(0LL, 8856LL, 15LL, v45, 0);
  v38 = WindowsGetStringRawBuffer(v5, 0LL);
  WinSqmSetString(0LL, 10505LL, v38);
  Windows::Internal::String::~String(&v41);
  Windows::Internal::String::~String(&v42);
}
