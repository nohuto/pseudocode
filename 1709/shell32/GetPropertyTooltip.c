/*
 * XREFs of GetPropertyTooltip @ 0x18001A294
 * Callers:
 *     ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180007370 (-_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVEleme.c)
 *     ?Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x1803A3914 (-Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     GetRelatedPropertyValue @ 0x18001A338 (GetRelatedPropertyValue.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetPropertyTooltip(int a1, __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *), _QWORD *a3)
{
  __int64 (__fastcall **v4)(_QWORD, GUID *, __int64 *); // rax
  int v6; // edi
  _WORD *i; // rax
  _WORD *v9; // rcx
  _BYTE v10[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v4 = *a2;
  v11 = 0LL;
  v6 = (*v4)(a2, &GUID_507393f4_2a3d_4a60_b59e_d9c75716c2dd, &v11);
  if ( v6 >= 0
    && (int)GetRelatedPropertyValue(a1, v11, (unsigned int)L"System.RelatedProperty.Tooltip", (_DWORD)a3, (__int64)v10) >= 0
    && (v10[0] & 1) != 0 )
  {
    for ( i = (_WORD *)*a3; *i; ++i )
    {
      if ( *i == 59 )
      {
        v9 = i + 1;
        if ( i[1] == 32 )
        {
          *i++ = 32;
          *v9 = 10;
        }
        else
        {
          *i = 10;
        }
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
  return (unsigned int)v6;
}
