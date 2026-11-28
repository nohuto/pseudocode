/*
 * XREFs of ?_EnsureClassFlags@CFileExtension@@IEAAKHH@Z @ 0x1801040B0
 * Callers:
 *     ?FormatForDisplay@CFormatForDisplayHelper@@UEAAJW4PROPDESC_DISPLAYTYPE@@W4tagPSFORMATAS@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAPEAGPEAH@Z @ 0x180105CC0 (-FormatForDisplay@CFormatForDisplayHelper@@UEAAJW4PROPDESC_DISPLAYTYPE@@W4tagPSFORMATAS@@AEBU_ta.c)
 *     ?_ShouldShowExtension@CFileExtension@@IEAAHH@Z @ 0x18014F3A0 (-_ShouldShowExtension@CFileExtension@@IEAAHH@Z.c)
 *     ?ClassFlags@CFileSysItemString@@UEAAKXZ @ 0x180174770 (-ClassFlags@CFileSysItemString@@UEAAKXZ.c)
 *     ?UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z @ 0x180175500 (-UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z.c)
 *     ?GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18019A040 (-GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18019A8F0 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?ClassFlags@CFileExtension@@UEAAKXZ @ 0x180369630 (-ClassFlags@CFileExtension@@UEAAKXZ.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x180062138 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x18008C7A8 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?Release@CAssocArray@@UEAAKXZ @ 0x1800D2420 (-Release@CAssocArray@@UEAAKXZ.c)
 *     ?_EnsureAssocArray@CFileExtension@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180104050 (-_EnsureAssocArray@CFileExtension@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Class@CFileExtension@@UEAAPEBGXZ @ 0x1801046F0 (-Class@CFileExtension@@UEAAPEBGXZ.c)
 *     ?_GetFlagsFromAssocArray@CFileExtension@@IEAAKPEAUIAssociationArray@@H@Z @ 0x180104728 (-_GetFlagsFromAssocArray@CFileExtension@@IEAAKPEAUIAssociationArray@@H@Z.c)
 *     ?Class@CFileSysItemString@@UEAAPEBGXZ @ 0x180175750 (-Class@CFileSysItemString@@UEAAPEBGXZ.c)
 *     ?_EnsureAssocArray@CFileSysItemString@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180175A70 (-_EnsureAssocArray@CFileSysItemString@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     AssocCreateForDirectory @ 0x1801765EC (AssocCreateForDirectory.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFileExtension::_EnsureClassFlags(CFileExtension *this, int a2, unsigned int a3)
{
  __int64 (*v6)(void); // rax
  unsigned __int8 *v7; // rdi
  RTL_SRWLOCK *v8; // rax
  int Value; // ebx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v13; // r14
  unsigned int v14; // ebp
  unsigned int v15; // eax
  __int64 *v16; // rbx
  __int64 v17; // r15
  int *v18; // rax
  int v19; // ebx
  RTL_SRWLOCK *v20; // rax
  __int64 v21; // rcx
  const unsigned __int16 *v23; // rax
  __int64 v24; // rax
  __int64 (__fastcall *v25)(CFileExtension *, unsigned int, __int64, CAssocArray **); // rax
  int v26; // eax
  unsigned int FlagsFromAssocArray; // eax
  CAssocArray *v28; // rcx
  __int64 (__fastcall *v29)(CAssocArray *); // rax
  const unsigned __int16 *(__fastcall *v30)(CFileExtension *__hidden); // rax
  const unsigned __int16 *v31; // rax
  unsigned int v32; // eax
  unsigned int v33; // r11d
  unsigned __int16 *v34; // rax
  CAssocArray *v35; // [rsp+30h] [rbp-48h] BYREF

  if ( !*((_DWORD *)this + 137) )
  {
    if ( !*((_WORD *)this + 12) )
    {
      v6 = *(__int64 (**)(void))(*(_QWORD *)this + 16LL);
      if ( (char *)v6 == (char *)CFileExtension::Class )
      {
        v7 = (unsigned __int8 *)*((_QWORD *)this + 1);
      }
      else
      {
        if ( (char *)v6 == (char *)CFileSysItemString::Class )
          v23 = CFileSysItemString::Class(this);
        else
          v23 = (const unsigned __int16 *)v6();
        v7 = (unsigned __int8 *)v23;
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
        TemplateEventDescriptor((__int64)this, &FileClassStore_LookupFileClassInt_Start);
      v8 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
      AcquireSRWLockShared(v8);
      if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() )
        goto LABEL_27;
      if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
        goto LABEL_27;
      if ( *(_DWORD *)Global_WindowsStorage_esServerMode() != 3 )
      {
        Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
        if ( Value != *(_DWORD *)Global_WindowsStorage_lProcessClassCount() )
          goto LABEL_27;
      }
      v10 = Global_WindowsStorage_Untyped_pFileClassCacheTable();
      v11 = -1LL;
      while ( *(_WORD *)&v7[2 * v11++ + 2] != 0 )
        ;
      v13 = *(_QWORD *)v10;
      v14 = 2 * v11 + 2;
      if ( !*(_QWORD *)(*(_QWORD *)v10 + 16LL) )
        goto LABEL_27;
      if ( *(_QWORD *)v13 )
      {
        v15 = (*(__int64 (__fastcall **)(unsigned __int8 *, _QWORD, _QWORD))v13)(v7, v14, *(unsigned int *)(v13 + 12));
      }
      else
      {
        v32 = CalculateZobelHash(v7, v14);
        v15 = v32 % v33;
      }
      v16 = *(__int64 **)(*(_QWORD *)(v13 + 16) + 8LL * v15);
      if ( v16 )
      {
        v17 = *(unsigned int *)(v13 + 32);
        while ( v14 != *((_DWORD *)v16 + 2) || memcmp_0(v7, (char *)v16 + v17, v14) )
        {
          v16 = (__int64 *)*v16;
          if ( !v16 )
            goto LABEL_27;
        }
        v18 = (int *)((char *)v16 + *(unsigned int *)(v13 + 28));
      }
      else
      {
LABEL_27:
        v18 = (int *)&unk_1806BE6A0;
      }
      v19 = *v18;
      v20 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
      ReleaseSRWLockShared(v20);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
        TemplateEventDescriptor(v21, &FileClassStore_LookupFileClassInt_Stop);
      *((_DWORD *)this + 137) = v19;
    }
    if ( *((_DWORD *)this + 137) )
      return *((unsigned int *)this + 137);
    v24 = *(_QWORD *)this;
    if ( a3 )
    {
      *((_DWORD *)this + 137) = (*(__int64 (__fastcall **)(CFileExtension *, _QWORD))(v24 + 64))(this, a3);
      v34 = (unsigned __int16 *)(*(__int64 (__fastcall **)(CFileExtension *))(*(_QWORD *)this + 16LL))(this);
      if ( (int)AssocCreateForDirectory(v34) < 0 )
        goto LABEL_38;
      *((_DWORD *)this + 137) |= CFileExtension::_GetFlagsFromAssocArray(this, v35, a3);
      v29 = *(__int64 (__fastcall **)(CAssocArray *))(*(_QWORD *)v35 + 16LL);
    }
    else
    {
      v25 = *(__int64 (__fastcall **)(CFileExtension *, unsigned int, __int64, CAssocArray **))(v24 + 48);
      if ( (char *)v25 == (char *)CFileSysItemString::_EnsureAssocArray )
      {
        v26 = CFileSysItemString::_EnsureAssocArray(this, 1LL, &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22, &v35);
      }
      else if ( (char *)v25 == (char *)CFileExtension::_EnsureAssocArray )
      {
        v26 = CFileExtension::_EnsureAssocArray(this, 1u, (__int64)&GUID_c35f777c_5fa8_4293_bd69_4636ff366f22, &v35);
      }
      else
      {
        v26 = v25(this, 1u, (__int64)&GUID_c35f777c_5fa8_4293_bd69_4636ff366f22, &v35);
      }
      if ( v26 < 0 )
      {
LABEL_38:
        if ( a2 && !*((_WORD *)this + 12) )
        {
          v30 = *(const unsigned __int16 *(__fastcall **)(CFileExtension *__hidden))(*(_QWORD *)this + 16LL);
          if ( v30 == CFileSysItemString::Class )
          {
            v31 = CFileSysItemString::Class(this);
          }
          else if ( v30 == CFileExtension::Class )
          {
            v31 = CFileExtension::Class(this);
          }
          else
          {
            v31 = v30(this);
          }
          _SetFileClassInt(v31, 0, *((_DWORD *)this + 137));
        }
        return *((unsigned int *)this + 137);
      }
      FlagsFromAssocArray = CFileExtension::_GetFlagsFromAssocArray(this, v35, 0);
      v28 = v35;
      *((_DWORD *)this + 137) = FlagsFromAssocArray;
      v29 = *(__int64 (__fastcall **)(CAssocArray *))(*(_QWORD *)v28 + 16LL);
      if ( v29 == CAssocArray::Release )
      {
        CAssocArray::Release(v28);
        goto LABEL_38;
      }
    }
    ((void (*)(void))v29)();
    goto LABEL_38;
  }
  return *((unsigned int *)this + 137);
}
