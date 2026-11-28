/*
 * XREFs of ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1800C0AD8
 * Callers:
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z @ 0x1802165D0 (-DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x180217FC4 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18011228A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180198CA4 (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180198DE8 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_FreeSourceDragImage@CDragDropHelper@@AEAAXXZ @ 0x180199678 (-_FreeSourceDragImage@CDragDropHelper@@AEAAXXZ.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x1801BFDB0 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?_GetComputedDragImageCF@@YAGXZ @ 0x18021819C (-_GetComputedDragImageCF@@YAGXZ.c)
 *     ?_GetDragWindowCF@@YAGXZ @ 0x18021828C (-_GetDragWindowCF@@YAGXZ.c)
 *     ?_GetIsComputingImageCF@@YAGXZ @ 0x18021840C (-_GetIsComputingImageCF@@YAGXZ.c)
 */

void __fastcall CDragDropHelper::_ExtractContinualData(CDragDropHelper *this)
{
  int v1; // edi
  struct IDataObject *v3; // rcx
  bool v4; // zf
  int v5; // edi
  unsigned __int16 IsComputingImageCF; // ax
  unsigned int DWORD; // eax
  unsigned __int16 ComputedDragImageCF; // ax
  unsigned int v9; // eax
  unsigned __int16 DragWindowCF; // ax
  unsigned int v11; // eax
  __int64 v12; // rcx
  _OWORD *v13; // rax
  _OWORD *v14; // rdi
  __int64 v15; // rax
  _OWORD *v16; // rcx
  __int128 v17; // xmm1
  STGMEDIUM v18; // [rsp+20h] [rbp-40h] BYREF
  __int16 v19; // [rsp+38h] [rbp-28h] BYREF
  __int64 v20; // [rsp+40h] [rbp-20h]
  int v21; // [rsp+48h] [rbp-18h]
  int v22; // [rsp+4Ch] [rbp-14h]
  int v23; // [rsp+50h] [rbp-10h]

  v1 = *((_DWORD *)this + 48);
  v3 = (struct IDataObject *)*((_QWORD *)this + 20);
  if ( v3 )
    LODWORD(v3) = DataObj_GetDWORD(v3, (unsigned __int16)g_cfDisableDragText, 0);
  *((_DWORD *)this + 48) = (_DWORD)v3;
  v4 = v1 == (_DWORD)v3;
  v5 = *((_DWORD *)this + 49);
  *((_DWORD *)this + 314) |= !v4;
  if ( *((_QWORD *)this + 20) )
  {
    IsComputingImageCF = _GetIsComputingImageCF();
    DWORD = DataObj_GetDWORD(*((struct IDataObject **)this + 20), IsComputingImageCF, 0);
  }
  else
  {
    DWORD = 0;
  }
  *((_DWORD *)this + 49) = DWORD;
  if ( v5 && !DWORD && *((_QWORD *)this + 20) )
  {
    CDragDropHelper::_FreeSourceDragImage(this);
    ComputedDragImageCF = _GetComputedDragImageCF();
    v9 = DataObj_GetDWORD(*((struct IDataObject **)this + 20), ComputedDragImageCF, 0);
    *((_QWORD *)this + 11) = v9;
    if ( v9 )
    {
      CDragDropHelper::_SaveToDataObject(this, *((struct IDataObject **)this + 20));
      CDragDropHelper::_FreeSourceDragImage(this);
      CDragDropHelper::_LoadFromDataObject(this, *((struct IDataObject **)this + 20));
    }
    *((_DWORD *)this + 314) = 1;
    DragWindowCF = _GetDragWindowCF();
    v11 = DataObj_GetDWORD(*((struct IDataObject **)this + 20), DragWindowCF, 0);
    if ( v11 )
      SendMessageW((HWND)v11, 0x403u, 0LL, 0LL);
  }
  v20 = 0LL;
  v22 = -1;
  v18.tymed = 0;
  v12 = *((_QWORD *)this + 20);
  v19 = g_cfDropDescription;
  v21 = 1;
  v23 = 1;
  v18.hBitmap = 0LL;
  v18.pUnkForRelease = 0LL;
  if ( v12 && (*(int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v12 + 24LL))(v12, &v19, &v18) >= 0 )
  {
    v13 = GlobalLock(v18.hBitmap);
    v14 = v13;
    if ( v13 )
    {
      if ( !*((_DWORD *)this + 313) || memcmp_0(v13, (char *)this + 208, 0x414uLL) )
      {
        v15 = 8LL;
        *((_DWORD *)this + 314) = 1;
        v16 = (_OWORD *)((char *)this + 208);
        do
        {
          *v16 = *v14;
          v16[1] = v14[1];
          v16[2] = v14[2];
          v16[3] = v14[3];
          v16[4] = v14[4];
          v16[5] = v14[5];
          v16[6] = v14[6];
          v16 += 8;
          v17 = v14[7];
          v14 += 8;
          *(v16 - 1) = v17;
          --v15;
        }
        while ( v15 );
        *v16 = *v14;
        *((_DWORD *)v16 + 4) = *((_DWORD *)v14 + 4);
        *((_DWORD *)this + 313) = 1;
      }
      GlobalUnlock(v18.hBitmap);
    }
    ReleaseStgMedium(&v18);
  }
}
