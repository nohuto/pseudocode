/*
 * XREFs of ?Create@RegisterArgs@CAppResolverNotifyWnd@@SAJIPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAPEAV12@@Z @ 0x18006B784
 * Callers:
 *     ?RegisterDiskEventNotification@CAppResolverNotifyWnd@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAI@Z @ 0x18006B2C0 (-RegisterDiskEventNotification@CAppResolverNotifyWnd@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAI@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GRegisterArgs@CAppResolverNotifyWnd@@AEAAPEAXI@Z @ 0x1802210C0 (--_GRegisterArgs@CAppResolverNotifyWnd@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CAppResolverNotifyWnd::RegisterArgs::Create(
        int a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        __int64 a3,
        struct CAppResolverNotifyWnd::RegisterArgs **a4)
{
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  unsigned int v9; // edx
  int v10; // edi
  __int64 result; // rax

  v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    *(_DWORD *)v7 = -1;
    v7[1] = 0LL;
    *((_BYTE *)v7 + 16) = 0;
  }
  else
  {
    v8 = 0LL;
  }
  if ( !v8 )
  {
    v10 = -2147024882;
LABEL_9:
    v8 = 0LL;
    goto LABEL_5;
  }
  *(_DWORD *)v8 = a1;
  *((_BYTE *)v8 + 16) = 1;
  v10 = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)v8 + 1);
  if ( v10 < 0 )
  {
    CAppResolverNotifyWnd::RegisterArgs::`scalar deleting destructor'((CAppResolverNotifyWnd::RegisterArgs *)v8, v9);
    goto LABEL_9;
  }
LABEL_5:
  result = (unsigned int)v10;
  *a4 = (struct CAppResolverNotifyWnd::RegisterArgs *)v8;
  return result;
}
