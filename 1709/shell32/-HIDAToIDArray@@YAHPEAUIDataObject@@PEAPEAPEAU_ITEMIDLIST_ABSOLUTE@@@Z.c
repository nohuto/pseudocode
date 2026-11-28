/*
 * XREFs of ?HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803B9A00
 * Callers:
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x1803BC944 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18002A950 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z @ 0x18002A97C (-IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x18002A99C (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BCE9C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall HIDAToIDArray(struct IDataObject *a1, struct _ITEMIDLIST_ABSOLUTE ***a2)
{
  unsigned int v3; // ebp
  struct _IDA *v4; // rsi
  unsigned __int64 cidl; // rcx
  struct _ITEMIDLIST_ABSOLUTE **v6; // rdi
  UINT i; // ebx
  struct _ITEMIDLIST_ABSOLUTE *v8; // rax
  struct _IDA *v10; // [rsp+20h] [rbp-48h] BYREF
  struct tagSTGMEDIUM v11; // [rsp+28h] [rbp-40h] BYREF

  *a2 = 0LL;
  v3 = 0;
  v11.tymed = 0;
  v11.hBitmap = 0LL;
  v11.pUnkForRelease = 0LL;
  if ( SHGetItemArrayFromDataObj(a1, &v11, &v10) >= 0 )
  {
    v4 = v10;
    cidl = v10->cidl;
    *a2 = 0LL;
    if ( is_mul_ok(cidl, 8uLL) && (int)CTCoAllocPolicy::Alloc((void *)cidl, 1, 8 * cidl, (void **)a2) >= 0 )
    {
      v6 = *a2;
      for ( i = 0; i < v4->cidl; ++i )
      {
        v8 = IDA_ILClone(v4, i);
        if ( v8 )
        {
          ++v3;
          *v6++ = v8;
        }
      }
    }
    ReleaseStgMediumHGLOBAL((const void *)cidl, &v11);
  }
  return v3;
}
