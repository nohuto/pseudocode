/*
 * XREFs of ?CreateInstance@CConnectionInfoList@@SAJPEAPEAUIConnectionInfoListInternal@@@Z @ 0x18023DCD8
 * Callers:
 *     ?CConnectionInfoList_CreateInstance@@YAJPEAPEAUIConnectionInfoListInternal@@@Z @ 0x18023DAE4 (-CConnectionInfoList_CreateInstance@@YAJPEAPEAUIConnectionInfoListInternal@@@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 *     WPP_SF_ @ 0x180036330 (WPP_SF_.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800A3F18 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?CreateInstance@?$CComObject@VCConnectionInfoList@@@ATL@@SAJPEAPEAV12@@Z @ 0x18023DBE0 (-CreateInstance@-$CComObject@VCConnectionInfoList@@@ATL@@SAJPEAPEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConnectionInfoList::CreateInstance(struct IConnectionInfoListInternal **a1)
{
  struct IConnectionInfoListInternal *v2; // rdi
  int Instance; // eax
  unsigned int v4; // ebx
  PVOID *v5; // rcx
  struct IUnknown *v7; // [rsp+58h] [rbp+10h] BYREF
  struct IUnknown *v8; // [rsp+60h] [rbp+18h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, &WPP_d53dc667ddf04b76a3da5a9688c9f3de_Traceguids);
  }
  v2 = 0LL;
  v7 = 0LL;
  Instance = ATL::CComObject<CConnectionInfoList>::CreateInstance((CConnectionInfoList **)&v8);
  v4 = Instance;
  if ( Instance >= 0 )
  {
    if ( v8 )
    {
      ATL::AtlComPtrAssign(&v7, v8);
      v2 = (struct IConnectionInfoListInternal *)v7;
    }
    v7 = 0LL;
    *a1 = v2;
    goto LABEL_13;
  }
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return v4;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, &WPP_d53dc667ddf04b76a3da5a9688c9f3de_Traceguids, Instance);
LABEL_13:
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v5 != &WPP_GLOBAL_Control && *((_BYTE *)v5 + 25) >= 5u && (*((_DWORD *)v5 + 7) & 0x20000) != 0 )
    WPP_SF_((TRACEHANDLE)v5[2], 0x12u, &WPP_d53dc667ddf04b76a3da5a9688c9f3de_Traceguids);
  return v4;
}
