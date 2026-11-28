/*
 * XREFs of ?_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ @ 0x1800E3DB0
 * Callers:
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ @ 0x1800E2F00 (-EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ.c)
 * Callees:
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 *     ?_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800E2E44 (-_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x1800E3A74 (-_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV-$CDSA@UTASKWITHOVERRIDE@.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x1800E53E0 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z @ 0x1800F1B9C (-CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CControlPanelTasks::_LoadHomePageTasks(CControlPanelTasks *this)
{
  int result; // eax
  struct IXmlReader *v3; // rdi
  int v4; // eax
  int Element; // ebx
  struct IXmlReader *v6; // rbx
  int v7; // eax
  CControlPanelTasks *v8; // rcx
  int v9; // eax
  HDSA v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdi
  struct IXmlReader *v13; // rbp
  struct IXmlReader *v14; // [rsp+30h] [rbp-38h] BYREF
  LPCWCH lpString2; // [rsp+38h] [rbp-30h] BYREF
  int v16; // [rsp+40h] [rbp-28h] BYREF

  result = CPL_LoadXMLFromResource(g_hinst, 0x14u, &v14);
  if ( result >= 0 )
  {
    v3 = v14;
    v4 = 0;
    v16 = 0;
    while ( v4 != 15 && v4 != 1 )
    {
      v9 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))v3->lpVtbl->Read)(v3, &v16);
      Element = v9;
      if ( v9 < 0 )
      {
        Element = 1;
        goto LABEL_8;
      }
      if ( v9 )
        goto LABEL_8;
      v4 = v16;
    }
    Element = -2147467259;
    if ( v4 == 1
      && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))v3->lpVtbl->GetLocalName)(v3, &lpString2, 0LL) >= 0
      && CompareStringOrdinal(L"categories", -1, lpString2, -1, 1) == 2 )
    {
      Element = 0;
    }
LABEL_8:
    if ( Element >= 0 )
    {
      v6 = v14;
      v7 = 0;
      v16 = 0;
      while ( v7 != 1 )
      {
        if ( v7 == 15 || ((unsigned int (__fastcall *)(struct IXmlReader *, int *))v6->lpVtbl->Read)(v6, &v16) )
          goto LABEL_15;
        v7 = v16;
      }
      if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))v6->lpVtbl->GetLocalName)(v6, &lpString2, 0LL) < 0
        || CompareStringOrdinal(L"category", -1, lpString2, -1, 1) != 2 )
      {
LABEL_15:
        Element = -2147467259;
        goto LABEL_16;
      }
      Element = 0;
      v13 = v14;
      while ( !(unsigned int)CControlPanelTasks::_ReachedCategoryOrEndElement(v8, v13, L"categories") )
      {
        if ( !*((_QWORD *)this + 1) )
        {
          v12 = 0LL;
          while ( Element >= 0 )
          {
            v10 = g_pfn_DSA_Create(40, 8);
            *((_QWORD *)this + v12 + 1) = v10;
            Element = -2147024882;
            if ( v10 )
              Element = 0;
            if ( ++v12 >= 12 )
              goto LABEL_26;
          }
          break;
        }
LABEL_26:
        if ( Element >= 0 )
        {
          CControlPanelTasks::_AddTaskIdsToCategoryDSA(v11, v13, (__int64)this + 8);
          Element = CPL_MoveToNextElement(v13, 0LL);
          if ( Element >= 0 )
            continue;
        }
        break;
      }
    }
LABEL_16:
    ((void (__fastcall *)(struct IXmlReader *))v14->lpVtbl->Release)(v14);
    return Element;
  }
  return result;
}
