/*
 * XREFs of ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x180080820
 * Callers:
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x1800CF8A0 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 * Callees:
 *     ?Validate@IconNameTable@@UEAAJPEAG_KPEA_N@Z @ 0x18007FA40 (-Validate@IconNameTable@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180080558 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18008126C (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z @ 0x180082160 (-Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180082384 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x1804D72BC (-FailValidation@@YAJPEBGPEAG_KPEA_N@Z.c)
 */

__int64 __fastcall DesktopDictionary::Validate(
        DesktopDictionary *this,
        unsigned __int16 *a2,
        unsigned __int64 a3,
        bool *a4)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v9; // rbp
  int Desktop; // eax
  unsigned int v11; // ebx
  DesktopData *v12; // rcx
  __int64 (__fastcall *v13)(DesktopData *__hidden, unsigned __int16 *, unsigned __int64, bool *); // rax
  int v14; // eax
  IconNameTable *v15; // rcx
  __int64 (__fastcall *v16)(IconNameTable *, unsigned __int16 *, unsigned __int64, bool *); // rax
  int v17; // eax
  struct DesktopData *v18; // r13
  unsigned __int64 v19; // rbp
  DesktopData *v20; // r12
  __int64 (__fastcall *v21)(DesktopData *__hidden, unsigned __int16 *, unsigned __int64, bool *); // rax
  int v22; // eax
  __int64 result; // rax
  int v24; // eax
  __int64 v25; // rdx
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  int v28; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct DesktopData *v30; // [rsp+70h] [rbp+8h] BYREF
  struct DesktopData *v31; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 1;
  v5 = *((_QWORD *)this + 8);
  if ( !v5 )
    goto LABEL_24;
  if ( v5 <= 0x100 )
  {
    v9 = 0LL;
    *((_BYTE *)this + 33) = 0;
    while ( 1 )
    {
      Desktop = DesktopDictionary::GetDesktop(this, v9, &v30);
      v11 = Desktop;
      if ( Desktop < 0 )
        break;
      v12 = v30;
      *((_QWORD *)v30 + 2) = this;
      v13 = *(__int64 (__fastcall **)(DesktopData *__hidden, unsigned __int16 *, unsigned __int64, bool *))(*(_QWORD *)v12 + 16LL);
      if ( v13 == DesktopData::Validate )
        v14 = DesktopData::Validate(v12, a2, a3, a4);
      else
        v14 = v13(v12, a2, a3, a4);
      v11 = v14;
      if ( v14 < 0 )
      {
        v26 = (unsigned int)v14;
        v27 = 66LL;
        goto LABEL_42;
      }
      if ( !*a4 )
        goto LABEL_24;
      if ( ++v9 >= *((_QWORD *)this + 8) )
      {
        Desktop = DesktopDictionary::WriteIconNameTable(this, 0LL, 0LL);
        v11 = Desktop;
        if ( Desktop >= 0 )
        {
          v15 = (DesktopDictionary *)((char *)this + 16);
          v16 = *(__int64 (__fastcall **)(IconNameTable *, unsigned __int16 *, unsigned __int64, bool *))(*((_QWORD *)this + 2) + 16LL);
          if ( v16 == IconNameTable::Validate )
            v17 = IconNameTable::Validate(v15, a2, a3, a4);
          else
            v17 = v16(v15, a2, a3, a4);
          v11 = v17;
          if ( v17 >= 0 )
          {
            if ( *a4 )
            {
              v18 = (struct DesktopData *)*((_QWORD *)this + 5);
              v19 = 0LL;
              *((_BYTE *)this + 33) = 1;
              if ( *((_QWORD *)this + 8) )
              {
                while ( 1 )
                {
                  Desktop = DesktopDictionary::GetDesktop(this, v19, &v31);
                  v11 = Desktop;
                  if ( Desktop < 0 )
                  {
                    v27 = 86LL;
                    goto LABEL_41;
                  }
                  v20 = v31;
                  v30 = 0LL;
                  Desktop = DesktopData::GetIconCount(v31, (unsigned __int64 *)&v30);
                  v11 = Desktop;
                  if ( Desktop < 0 )
                  {
                    v27 = 88LL;
                    goto LABEL_41;
                  }
                  if ( v30 != v18 )
                    break;
                  v21 = *(__int64 (__fastcall **)(DesktopData *__hidden, unsigned __int16 *, unsigned __int64, bool *))(*(_QWORD *)v20 + 16LL);
                  if ( v21 == DesktopData::Validate )
                    v22 = DesktopData::Validate(v20, a2, a3, a4);
                  else
                    v22 = v21(v20, a2, a3, a4);
                  v11 = v22;
                  if ( v22 < 0 )
                  {
                    v26 = (unsigned int)v22;
                    v27 = 93LL;
                    goto LABEL_42;
                  }
                  if ( *a4 && ++v19 < *((_QWORD *)this + 8) )
                    continue;
                  goto LABEL_24;
                }
                v24 = FailValidation(L"DesktopDictionary has a desktop with the wrong number of icons", a2, a3, a4);
                v11 = v24;
                if ( v24 >= 0 )
                  goto LABEL_25;
                v25 = 91LL;
LABEL_38:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v25,
                  (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
                  (const char *)(unsigned int)v24,
                  v28);
                goto LABEL_25;
              }
            }
LABEL_24:
            v11 = 0;
            goto LABEL_25;
          }
          v26 = (unsigned int)v17;
          v27 = 77LL;
LABEL_42:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v27,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (const char *)v26,
            v28);
          goto LABEL_25;
        }
        v27 = 76LL;
LABEL_41:
        v26 = (unsigned int)Desktop;
        goto LABEL_42;
      }
    }
    v27 = 62LL;
    goto LABEL_41;
  }
  v24 = FailValidation(L"DesktopDictionary has too many entries in m_desktops", a2, a3, a4);
  v11 = v24;
  if ( v24 < 0 )
  {
    v25 = 53LL;
    goto LABEL_38;
  }
LABEL_25:
  result = v11;
  *((_BYTE *)this + 33) = 0;
  return result;
}
