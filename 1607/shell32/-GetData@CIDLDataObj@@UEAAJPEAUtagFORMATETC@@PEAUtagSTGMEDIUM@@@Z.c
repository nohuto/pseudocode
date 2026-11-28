/*
 * XREFs of ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1800458F0
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18017C810 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180300C88 (-GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180300D34 (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?CreateInstanceWithHandle@?$CRefHandle@PEAXV?$CTSmartObj@PEAXVCAutoHandle_HGLOBALPolicy@@@@@@SAJPEAXPEAPEAUIUnknown@@@Z @ 0x1800463CC (-CreateInstanceWithHandle@-$CRefHandle@PEAXV-$CTSmartObj@PEAXVCAutoHandle_HGLOBALPolicy@@@@@@SAJ.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180093060 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstanceWithHandle@?$CRefHandle@PEAUHBITMAP__@@V?$CAutoHandle@PEAUHBITMAP__@@@@@@SAJPEAUHBITMAP__@@PEAPEAUIUnknown@@@Z @ 0x1802B08CC (-CreateInstanceWithHandle@-$CRefHandle@PEAUHBITMAP__@@V-$CAutoHandle@PEAUHBITMAP__@@@@@@SAJPEAUH.c)
 */

int __fastcall CIDLDataObj::GetData(CIDLDataObj *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *p_hBitmap; // r15
  HRESULT StreamOnHGlobal; // ecx
  int v8; // ebx
  IUnknown **v9; // r12
  _DWORD *i; // rbp
  __int64 v11; // r9
  int result; // eax
  IUnknown *pUnkForRelease; // rcx
  SIZE_T v14; // rax
  void *v15; // rcx
  size_t v16; // rdi
  IUnknown **v17; // rdi
  int InstanceWithHandle; // eax
  int v19; // ebx
  IUnknown *v20; // rcx
  void (*AddRef)(void); // rax
  __int64 v22; // rbx
  const void *v23; // rax
  __int64 v24; // rdi
  __int64 v25; // rbx
  IUnknown *v26; // rcx
  _BYTE v27[16]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v28; // [rsp+40h] [rbp-88h]

  a3->pUnkForRelease = 0LL;
  p_hBitmap = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
  a3->hBitmap = 0LL;
  StreamOnHGlobal = -2147221404;
  v8 = 0;
  v9 = (IUnknown **)((char *)this + 1264);
  for ( i = (_DWORD *)((char *)this + 96); ; i += 8 )
  {
    if ( *((_WORD *)i - 12) == a2->cfFormat && (a2->tymed & *i) != 0 && *(i - 2) == a2->dwAspect )
    {
      *(_OWORD *)&a3->tymed = *(_OWORD *)(v9 - 1);
      a3->pUnkForRelease = v9[1];
      if ( p_hBitmap->hBitmap )
        break;
    }
LABEL_3:
    ++v8;
    v9 += 3;
    if ( (unsigned __int64)v8 >= 0x25 )
    {
      if ( StreamOnHGlobal == -2147221404 )
      {
        v11 = *((_QWORD *)this + 5);
        if ( v11 )
          return (*(__int64 (__fastcall **)(_QWORD, struct tagFORMATETC *, struct tagSTGMEDIUM *))(*(_QWORD *)v11 + 24LL))(
                   *((_QWORD *)this + 5),
                   a2,
                   a3);
      }
      return StreamOnHGlobal;
    }
  }
  if ( a3->tymed != 1 )
  {
    if ( a3->tymed == 4 )
    {
      StreamOnHGlobal = CreateStreamOnHGlobal(0LL, 1, (LPSTREAM *)p_hBitmap);
      if ( StreamOnHGlobal >= 0 )
      {
        if ( ((int (__fastcall *)(IUnknown *, _BYTE *, __int64))(*v9)->lpVtbl[4].QueryInterface)(*v9, v27, 1LL) >= 0 )
        {
          v24 = v8;
          v25 = 3LL * v8;
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + v25 + 158) + 40LL))(
            *((_QWORD *)this + v25 + 158),
            g_li0,
            0LL,
            0LL);
          v19 = (*(__int64 (__fastcall **)(_QWORD, HBITMAP, __int64, _QWORD, _QWORD))(**((_QWORD **)this + v25 + 158)
                                                                                    + 56LL))(
                  *((_QWORD *)this + v25 + 158),
                  p_hBitmap->hBitmap,
                  v28,
                  0LL,
                  0LL);
          (*(void (__fastcall **)(HBITMAP, __int64, _QWORD, _QWORD))(*(_QWORD *)p_hBitmap->hBitmap + 40LL))(
            p_hBitmap->hBitmap,
            g_li0,
            0LL,
            0LL);
          v26 = (IUnknown *)*((_QWORD *)this + 3 * v24 + 159);
          a3->pUnkForRelease = v26;
          if ( v26 )
          {
            AddRef = (void (*)(void))v26->lpVtbl->AddRef;
LABEL_17:
            AddRef();
          }
          return v19;
        }
        StreamOnHGlobal = -2147024882;
      }
    }
    else if ( a3->tymed == 16 && a2->cfFormat == 2 )
    {
      pUnkForRelease = a3->pUnkForRelease;
      if ( !pUnkForRelease )
      {
        v17 = (IUnknown **)((char *)this + 24 * v8 + 1272);
        InstanceWithHandle = CRefHandle<HBITMAP__ *,CAutoHandle<HBITMAP__ *>>::CreateInstanceWithHandle(
                               *((_QWORD *)this + 3 * v8 + 158),
                               v17);
LABEL_15:
        v19 = InstanceWithHandle;
        if ( InstanceWithHandle >= 0 )
        {
          v20 = *v17;
          a3->pUnkForRelease = *v17;
          AddRef = (void (*)(void))v20->lpVtbl->AddRef;
          goto LABEL_17;
        }
        return v19;
      }
LABEL_22:
      ((void (__fastcall *)(IUnknown *))pUnkForRelease->lpVtbl->AddRef)(pUnkForRelease);
      return 0;
    }
    goto LABEL_3;
  }
  pUnkForRelease = a3->pUnkForRelease;
  if ( pUnkForRelease )
    goto LABEL_22;
  v14 = GlobalSize(p_hBitmap->hMetaFilePict);
  v16 = v14;
  if ( v14 >= 0x400 )
  {
    v17 = (IUnknown **)((char *)this + 24 * v8 + 1272);
    InstanceWithHandle = CRefHandle<void *,CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>>::CreateInstanceWithHandle(
                           *((_QWORD *)this + 3 * v8 + 158),
                           v17);
    goto LABEL_15;
  }
  result = CTGlobalAllocPolicy::Alloc(v15, 0x40u, v14, &p_hBitmap->hMetaFilePict);
  if ( result >= 0 )
  {
    v22 = 3LL * v8;
    v23 = GlobalLock(*((HGLOBAL *)this + v22 + 158));
    memcpy_0(p_hBitmap->hMetaFilePict, v23, v16);
    GlobalUnlock(*((HGLOBAL *)this + v22 + 158));
    return 0;
  }
  return result;
}
