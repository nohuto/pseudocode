/*
 * XREFs of ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1801BB3D0
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18004ADB8 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x180046BD4 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800940BC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800C4748 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z @ 0x1801BB64C (-ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z.c)
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x1801BC528 (-UShortAdd@@YAJGGPEAG@Z.c)
 */

__int64 __fastcall HiddenProperties_CreateIDListWithPropStore(
        __int64 a1,
        const struct _ITEMIDLIST_RELATIVE *a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        struct _ITEMIDLIST_RELATIVE **a4)
{
  int v7; // esi
  int v8; // eax
  struct _ITEMIDLIST_RELATIVE *v9; // rbx
  const struct _HIDDENITEMID *v10; // rax
  unsigned __int16 v11; // r15
  rsize_t v12; // r14
  __int64 v13; // rdi
  int v14; // eax
  struct _ITEMIDLIST_RELATIVE *v15; // r14
  void *v16; // rcx
  unsigned __int16 v18[2]; // [rsp+20h] [rbp-30h] BYREF
  _DWORD SourceSize[3]; // [rsp+24h] [rbp-2Ch] BYREF
  void *pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v21; // [rsp+38h] [rbp-18h] BYREF
  _WORD Source[2]; // [rsp+40h] [rbp-10h] BYREF
  int v23; // [rsp+44h] [rbp-Ch]

  *a4 = 0LL;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
  v7 = (**a3)(a3, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v21);
  if ( v7 >= 0 )
  {
    pv = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, void **, _DWORD *))(*(_QWORD *)v21 + 40LL))(v21, &pv, SourceSize);
    if ( v7 >= 0 )
    {
      *(_QWORD *)&SourceSize[1] = 0LL;
      v8 = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&SourceSize[1]);
      v9 = *(struct _ITEMIDLIST_RELATIVE **)&SourceSize[1];
      v7 = v8;
      if ( v8 >= 0 )
      {
        v10 = ILFindHiddenIDOn(*(const ITEMIDLIST **)&SourceSize[1], -1091633118);
        if ( v10 )
          *((_DWORD *)v10 + 1) = -1091633152;
        if ( SourceSize[0] <= 0xFFFFu )
        {
          v7 = UShortAdd(8u, SourceSize[0], v18);
          if ( v7 >= 0 )
          {
            v11 = v18[0];
            *(_QWORD *)&SourceSize[1] = 0LL;
            v12 = v18[0];
            v13 = 0LL;
            if ( is_mul_ok(v18[0], 1uLL) )
            {
              v14 = CTCoAllocPolicy::Alloc((void *)1, 1, v18[0], (void **)&SourceSize[1]);
              v13 = *(_QWORD *)&SourceSize[1];
              v7 = v14;
              if ( v14 >= 0 )
              {
                Source[0] = v11;
                Source[1] = 0;
                v23 = -1091633118;
                memcpy_s(*(void *const *)&SourceSize[1], v12, Source, 8uLL);
                memcpy_s((void *const)(v13 + 8), v12 - 8, pv, SourceSize[0]);
                v15 = ILAppendHiddenID(v9, (const struct _HIDDENITEMID *)v13);
                CoTaskMemFree(0LL);
                v9 = v15;
                if ( v15 )
                {
                  v7 = 0;
                  *a4 = v15;
                  v9 = 0LL;
                }
                else
                {
                  v7 = -2147024882;
                }
              }
            }
            else
            {
              v7 = -2147024362;
            }
            CoTaskMemFree((LPVOID)v13);
          }
        }
        else
        {
          v7 = -2147024362;
        }
      }
      CoTaskMemFree(v9);
    }
    v16 = pv;
    pv = 0LL;
    CoTaskMemFree(v16);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
  return (unsigned int)v7;
}
