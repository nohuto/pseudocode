/*
 * XREFs of ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x1800C2020
 * Callers:
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x18009FCB8 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800C17E8 (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z @ 0x1800C3250 (-Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x1800C3788 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?Validate@IconNameTable@@UEAAJPEAG_KPEA_N@Z @ 0x1800C9200 (-Validate@IconNameTable@@UEAAJPEAG_KPEA_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x1804D7F30 (-FailValidation@@YAJPEBGPEAG_KPEA_N@Z.c)
 */

__int64 __fastcall DesktopDictionary::Validate(
        DesktopDictionary *this,
        unsigned __int16 *a2,
        unsigned __int64 a3,
        bool *a4)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v9; // rbp
  DesktopData *v10; // rcx
  __int64 (__fastcall *v11)(DesktopData *__hidden, unsigned __int16 *, unsigned __int64, bool *); // rax
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // eax
  IconNameTable *v15; // rcx
  int (*v16)(IconNameTable *__hidden, unsigned __int16 *, unsigned __int64, bool *); // rax
  int v17; // eax
  __int64 v18; // r13
  __int64 v19; // rbp
  __int64 v20; // rax
  DesktopData *v21; // r12
  int IconCount; // eax
  __int64 (__fastcall *v23)(DesktopData *__hidden, unsigned __int16 *, unsigned __int64, bool *); // rax
  int v24; // eax
  __int64 result; // rax
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rdx
  unsigned __int64 v29; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned __int64 v31; // [rsp+60h] [rbp+8h] BYREF

  *a4 = 1;
  v5 = *((_QWORD *)this + 8);
  if ( !v5 )
    goto LABEL_23;
  if ( v5 <= 0x100 )
  {
    v9 = 0LL;
    *((_BYTE *)this + 33) = 0;
    while ( v9 < *((_QWORD *)this + 8) )
    {
      v10 = *(DesktopData **)(*((_QWORD *)this + 7) + 8 * v9);
      *((_QWORD *)v10 + 2) = this;
      v11 = *(__int64 (__fastcall **)(DesktopData *__hidden, unsigned __int16 *, unsigned __int64, bool *))(*(_QWORD *)v10 + 16LL);
      if ( v11 == DesktopData::Validate )
        v12 = DesktopData::Validate(v10, a2, a3, a4);
      else
        v12 = v11(v10, a2, a3, a4);
      v13 = v12;
      if ( v12 < 0 )
      {
        v28 = 66LL;
        goto LABEL_40;
      }
      if ( !*a4 )
        goto LABEL_23;
      if ( ++v9 >= *((_QWORD *)this + 8) )
      {
        v14 = DesktopDictionary::WriteIconNameTable(this, 0LL, 0LL);
        v13 = v14;
        if ( v14 < 0 )
        {
          v29 = (unsigned int)v14;
          v28 = 76LL;
        }
        else
        {
          v15 = (DesktopDictionary *)((char *)this + 16);
          v16 = *(int (**)(IconNameTable *__hidden, unsigned __int16 *, unsigned __int64, bool *))(*((_QWORD *)this + 2)
                                                                                                 + 16LL);
          if ( v16 == IconNameTable::Validate )
            v17 = IconNameTable::Validate(v15, a2, a3, a4);
          else
            v17 = ((__int64 (__fastcall *)(IconNameTable *, unsigned __int16 *, unsigned __int64, bool *))v16)(
                    v15,
                    a2,
                    a3,
                    a4);
          v13 = v17;
          if ( v17 >= 0 )
          {
            if ( *a4 )
            {
              v18 = *((_QWORD *)this + 5);
              v19 = 0LL;
              *((_BYTE *)this + 33) = 1;
              if ( *((_QWORD *)this + 8) )
              {
                while ( 1 )
                {
                  v20 = *((_QWORD *)this + 7);
                  v31 = 0LL;
                  v21 = *(DesktopData **)(v20 + 8 * v19);
                  IconCount = DesktopData::GetIconCount(v21, &v31);
                  v13 = IconCount;
                  if ( IconCount < 0 )
                  {
                    v29 = (unsigned int)IconCount;
                    v28 = 88LL;
                    goto LABEL_41;
                  }
                  if ( v31 != v18 )
                    break;
                  v23 = *(__int64 (__fastcall **)(DesktopData *__hidden, unsigned __int16 *, unsigned __int64, bool *))(*(_QWORD *)v21 + 16LL);
                  if ( v23 == DesktopData::Validate )
                    v24 = DesktopData::Validate(v21, a2, a3, a4);
                  else
                    v24 = v23(v21, a2, a3, a4);
                  v13 = v24;
                  if ( v24 < 0 )
                  {
                    v28 = 93LL;
                    goto LABEL_40;
                  }
                  if ( *a4 && (unsigned __int64)++v19 < *((_QWORD *)this + 8) )
                    continue;
                  goto LABEL_23;
                }
                v26 = FailValidation(L"DesktopDictionary has a desktop with the wrong number of icons", a2, a3, a4);
                v13 = v26;
                if ( v26 >= 0 )
                  goto LABEL_24;
                v27 = 91LL;
LABEL_38:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v27,
                  (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
                  (const char *)(unsigned int)v26);
                goto LABEL_24;
              }
            }
LABEL_23:
            v13 = 0;
            goto LABEL_24;
          }
          v28 = 77LL;
LABEL_40:
          v29 = v13;
        }
LABEL_41:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v28,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)v29);
        goto LABEL_24;
      }
    }
    v13 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
      (const char *)0x80070057LL);
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x17,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
      (const char *)0x80070057LL);
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xF4,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)0x80070057LL);
    v28 = 62LL;
    goto LABEL_40;
  }
  v26 = FailValidation(L"DesktopDictionary has too many entries in m_desktops", a2, a3, a4);
  v13 = v26;
  if ( v26 < 0 )
  {
    v27 = 53LL;
    goto LABEL_38;
  }
LABEL_24:
  result = v13;
  *((_BYTE *)this + 33) = 0;
  return result;
}
