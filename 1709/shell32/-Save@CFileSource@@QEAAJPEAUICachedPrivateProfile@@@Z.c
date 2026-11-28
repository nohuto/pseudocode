/*
 * XREFs of ?Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z @ 0x1804C2C48
 * Callers:
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x1804C4374 (-Save@CSlideshowSettings@@QEAAJXZ.c)
 * Callees:
 *     _ILIsParent @ 0x18002CB54 (_ILIsParent.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180030670 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     sqrtf_0 @ 0x180112942 (sqrtf_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_RemoveExtraSections@CFileSource@@AEAAXPEAUICachedPrivateProfile@@K@Z @ 0x1804C33C0 (-_RemoveExtraSections@CFileSource@@AEAAXPEAUICachedPrivateProfile@@K@Z.c)
 *     ?s_SaveChildPIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEFBU_ITEMIDLIST_RELATIVE@@K@Z @ 0x1804C4090 (-s_SaveChildPIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEFBU_ITEMIDLIST_RELATIVE@@K@Z.c)
 *     ?s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1804C4100 (-s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall CFileSource::Save(CFileSource *this, struct ICachedPrivateProfile *a2)
{
  const struct _ITEMIDLIST_RELATIVE *v2; // r8
  unsigned int v5; // r13d
  int v6; // edi
  __int64 v7; // rax
  void *v8; // rbx
  LPVOID v9; // r8
  void *v10; // rsi
  int **v11; // rax
  int v12; // r12d
  unsigned int v13; // r14d
  unsigned int v14; // ebx
  CFileSource *v15; // rcx
  _WORD *Ptr; // rax
  int v17; // eax
  const struct _ITEMIDLIST_RELATIVE *v18; // r11
  __int64 v19; // rax
  void *v20; // rbx
  __int64 (__fastcall *v21)(struct ICachedPrivateProfile *, unsigned __int16 *, void *); // rax
  int v22; // eax
  void *v23; // rbx
  void *v24; // r8
  __int64 v26; // [rsp+20h] [rbp-49h]
  LPVOID pv; // [rsp+30h] [rbp-39h] BYREF
  __int64 v28; // [rsp+38h] [rbp-31h]
  unsigned int v29; // [rsp+40h] [rbp-29h]
  CFileSource *v30; // [rsp+48h] [rbp-21h]
  const struct _ITEMIDLIST_RELATIVE *v31; // [rsp+50h] [rbp-19h]
  unsigned __int16 v32[24]; // [rsp+58h] [rbp-11h] BYREF

  v2 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 1);
  v30 = this;
  v5 = 0;
  pv = 0LL;
  v28 = 0LL;
  v6 = CFileSource::s_SavePIDL((struct CMultiSzBuilderW *)&pv, L"ImagesRootPIDL", v2);
  if ( v6 < 0 )
  {
    v10 = pv;
    goto LABEL_23;
  }
  v7 = *(_QWORD *)a2;
  v8 = pv;
  v9 = pv;
  pv = 0LL;
  v10 = 0LL;
  v28 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, const unsigned __int16 *, LPVOID))(v7 + 88))(
         a2,
         L"Slideshow",
         v9);
  CoTaskMemFree(v8);
  if ( v6 >= 0 )
  {
    v11 = (int **)*((_QWORD *)this + 2);
    if ( v11 && *v11 )
      v12 = **v11;
    else
      v12 = 0;
    v13 = 1;
    v14 = 0;
    v29 = (int)(float)(sqrtf_0((float)v12) + 1.0);
    while ( 1 )
    {
      if ( v5 >= v12 )
      {
LABEL_16:
        if ( v6 >= 0 )
        {
          if ( v14 )
          {
            LODWORD(v26) = v13;
            v6 = StringCchPrintfW(v32, 21LL, L"%s%u", L"Slideshow", v26);
            if ( v6 >= 0 )
            {
              v23 = v10;
              v24 = v10;
              v10 = 0LL;
              v6 = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, unsigned __int16 *, void *))(*(_QWORD *)a2 + 88LL))(
                     a2,
                     v32,
                     v24);
              CoTaskMemFree(v23);
              ++v13;
              goto LABEL_20;
            }
          }
          else
          {
LABEL_20:
            if ( v6 >= 0 )
              CFileSource::_RemoveExtraSections(v15, a2, v13);
          }
        }
        goto LABEL_23;
      }
      Ptr = DPA_GetPtr(**((HDPA **)v30 + 2), v5);
      v31 = (const struct _ITEMIDLIST_RELATIVE *)ILIsParent(*((char **)v30 + 1), Ptr, 0);
      v17 = ILGetSizeAndDepth(v31, 0LL);
      v15 = (CFileSource *)(unsigned int)(2 * (v28 + v17) + 40);
      if ( (unsigned int)v15 <= 0x100000 && v14 < v29 )
        goto LABEL_13;
      LODWORD(v26) = v13;
      v6 = StringCchPrintfW(v32, 21LL, L"%s%u", L"Slideshow", v26);
      if ( v6 >= 0 )
        break;
LABEL_15:
      ++v14;
      ++v5;
      if ( v6 < 0 )
        goto LABEL_16;
    }
    v19 = *(_QWORD *)a2;
    v20 = v10;
    v10 = 0LL;
    v28 = 0LL;
    v21 = *(__int64 (__fastcall **)(struct ICachedPrivateProfile *, unsigned __int16 *, void *))(v19 + 88);
    pv = 0LL;
    v6 = v21(a2, v32, v20);
    CoTaskMemFree(v20);
    v18 = v31;
    v14 = 0;
    ++v13;
LABEL_13:
    if ( v6 >= 0 )
    {
      v22 = CFileSource::s_SaveChildPIDL((struct CMultiSzBuilderW *)&pv, v18, v14);
      v10 = pv;
      v6 = v22;
    }
    goto LABEL_15;
  }
LABEL_23:
  CoTaskMemFree(v10);
  return (unsigned int)v6;
}
