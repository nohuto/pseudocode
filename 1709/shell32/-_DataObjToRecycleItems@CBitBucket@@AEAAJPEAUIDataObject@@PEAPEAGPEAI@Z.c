/*
 * XREFs of ?_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z @ 0x1802BB22C
 * Callers:
 *     ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x1802BC674 (-_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18002A950 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x18002A99C (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     DisplayNameOfW @ 0x18002D1F0 (DisplayNameOfW.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18007C98C (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     SHBindToObject @ 0x1800A6E90 (SHBindToObject.c)
 *     ?Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1800BC1CC (-Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBitBucket::_DataObjToRecycleItems(
        CBitBucket *this,
        struct IDataObject *a2,
        unsigned __int16 **a3,
        unsigned int *a4)
{
  const void *v5; // rcx
  int v6; // ebx
  struct _IDA *v7; // r14
  unsigned int v8; // r13d
  unsigned int cidl; // r15d
  unsigned __int128 v10; // rax
  unsigned int v11; // esi
  HLOCAL v12; // rdi
  const struct _ITEMID_CHILD *v13; // rdx
  __int64 v14; // r15
  int v15; // r15d
  UINT v17; // [rsp+30h] [rbp-D0h]
  HLOCAL hMem; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-C0h]
  unsigned __int16 **v20; // [rsp+48h] [rbp-B8h]
  struct _IDA *ppv; // [rsp+50h] [rbp-B0h] BYREF
  struct tagSTGMEDIUM v22; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR v23[264]; // [rsp+70h] [rbp-90h] BYREF

  v20 = a3;
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  v6 = SHGetItemArrayFromDataObj(a2, &v22, &ppv);
  if ( v6 >= 0 )
  {
    v7 = ppv;
    v6 = -2147467259;
    if ( ppv->cidl )
    {
      v8 = 1;
      v6 = _AllocArray<unsigned short,CTLocalAllocPolicy>((__int64)v5, 64, 1uLL, &hMem);
      if ( v6 >= 0 )
      {
        cidl = v7->cidl;
        v17 = v7->cidl;
        v6 = SHBindToObject(
               0LL,
               (LPCITEMIDLIST)((char *)v7 + v7->aoffset[0]),
               0LL,
               &GUID_000214e6_0000_0000_c000_000000000046,
               (void **)&ppv);
        if ( v6 < 0 )
        {
          v12 = hMem;
        }
        else
        {
          v11 = 0;
          v12 = hMem;
          do
          {
            if ( v11 >= cidl )
              break;
            v13 = 0LL;
            if ( v11 == -1 || v11 < v7->cidl )
              v13 = (const struct _ITEMID_CHILD *)((char *)v7 + *(&v7[1].cidl + v11));
            v6 = DisplayNameOfW((CControlPanelCategoryFolder *)ppv, v13, 0x8000LL, v23, 0x104u);
            if ( v6 >= 0 )
            {
              v14 = -1LL;
              do
                ++v14;
              while ( v23[v14] );
              v15 = v14 + 1;
              hMem = 0LL;
              v19 = v15 + v8;
              v10 = (v15 + v8) * (unsigned __int128)2uLL;
              if ( is_mul_ok(v15 + v8, 2uLL) )
              {
                v6 = CTLocalAllocPolicy::Realloc(&hMem, *((__int64 *)&v10 + 1), v12, 2LL * (v15 + v8), &hMem);
                if ( v6 >= 0 )
                {
                  v12 = hMem;
                  v6 = StringCchCopyW((char *)hMem + 2 * v8 - 2, v15, (char *)v23);
                  if ( v6 >= 0 )
                  {
                    v8 = v19;
                    *((_WORD *)v12 + v19 - 1) = 0;
                  }
                }
              }
              else
              {
                v6 = -2147024362;
              }
              cidl = v17;
            }
            ++v11;
          }
          while ( v6 >= 0 );
          (*(void (__fastcall **)(struct _IDA *, _QWORD, _QWORD))(*(_QWORD *)ppv + 16LL))(
            ppv,
            *((_QWORD *)&v10 + 1),
            0LL);
          if ( v6 >= 0 )
          {
            *v20 = (unsigned __int16 *)v12;
            if ( a4 )
              *a4 = cidl;
            goto LABEL_27;
          }
        }
        LocalFree(v12);
      }
    }
LABEL_27:
    ReleaseStgMediumHGLOBAL(v5, &v22);
  }
  return (unsigned int)v6;
}
