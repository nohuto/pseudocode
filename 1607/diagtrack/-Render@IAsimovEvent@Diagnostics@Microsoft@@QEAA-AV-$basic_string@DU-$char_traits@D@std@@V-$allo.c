/*
 * XREFs of ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVCAsimovSharedPartAState@23@@Z @ 0x18002AEB0
 * Callers:
 *     ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@PEBVIScenarioDef@23@@Z @ 0x18000B560 (-UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@PEBVIScenarioDef@23@@.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 * Callees:
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x1800218B0 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180021D98 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002B1A0 (-SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x18002B420 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x1800414A0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ_0 @ 0x18005053E (-_Xbad_alloc@std@@YAXXZ_0.c)
 *     memcpy_0 @ 0x180052A14 (memcpy_0.c)
 *     ?Grow@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x18007CE40 (-Grow@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::IAsimovEvent::Render(
        Microsoft::Diagnostics::IAsimovEvent *this,
        _QWORD *Src,
        struct Microsoft::Diagnostics::CAsimovSharedPartAState *a3)
{
  unsigned __int64 v3; // rdi
  unsigned int v6; // ecx
  unsigned __int64 v7; // rsi
  HANDLE ProcessHeap; // rax
  void *v9; // rax
  unsigned int v10; // eax
  _BYTE *v11; // rax
  unsigned __int64 v12; // rdx
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  _BYTE *v15; // rcx
  _QWORD *v16; // rax
  void *v17; // rdi
  HANDLE v18; // rax
  _QWORD *v20; // rax
  _BYTE *v21; // rax
  char *v22; // [rsp+30h] [rbp-50h] BYREF
  int v23; // [rsp+38h] [rbp-48h]
  void **v24; // [rsp+40h] [rbp-40h] BYREF
  void *Srca; // [rsp+48h] [rbp-38h] BYREF
  __int64 v26; // [rsp+50h] [rbp-30h]
  const char *v27; // [rsp+58h] [rbp-28h]
  __int64 v28; // [rsp+60h] [rbp-20h]
  int v29; // [rsp+68h] [rbp-18h]
  int v30; // [rsp+6Ch] [rbp-14h]
  char v31; // [rsp+70h] [rbp-10h]

  Microsoft::Diagnostics::IAsimovEvent::AddRenderTimePartAFields(this, a3);
  Microsoft::Diagnostics::IAsimovEvent::SplicePartAIntoJsonRoot(this);
  v24 = &JsonRenderer::`vftable';
  Srca = 0LL;
  v26 = 0LL;
  v27 = "\r\n";
  v28 = 2LL;
  v29 = 2;
  v31 = 0;
  _BitScanReverse(&v6, 0x800u);
  v7 = (unsigned int)((2 << v6) - 1);
  if ( !(2 << v6) )
    v7 = 4294967294LL;
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 0, (unsigned int)v7);
  if ( !v9 )
  {
    std::_Xbad_alloc();
LABEL_28:
    v15 = Src;
    goto LABEL_19;
  }
  Srca = v9;
  HIDWORD(v26) = v7;
  v22 = (char *)this + 8;
  v23 = 0;
  LODWORD(v26) = 0;
  v30 = 0;
  JsonRenderer::RenderStructure((JsonRenderer *)&v24, (const struct JsonConstIterator *)&v22, 1);
  v10 = v26;
  if ( (_DWORD)v26 == HIDWORD(v26) )
  {
    JsonInternal::PodVector<char>::Grow(&Srca, (unsigned int)(HIDWORD(v26) + 1));
    v10 = v26;
  }
  *((_BYTE *)Srca + v10) = 0;
  LODWORD(v26) = v26 + 1;
  v3 = (unsigned int)(v26 - 1);
  v7 = (unsigned __int64)Srca;
  Src[3] = 15LL;
  Src[2] = 0LL;
  if ( Src[3] >= 0x10uLL )
    v11 = (_BYTE *)*Src;
  else
    v11 = Src;
  *v11 = 0;
  if ( v7 )
  {
    v12 = Src[3];
    v13 = v12 >= 0x10 ? (_QWORD *)*Src : Src;
    if ( v7 >= (unsigned __int64)v13 )
    {
      v14 = v12 >= 0x10 ? (_QWORD *)*Src : Src;
      if ( (unsigned __int64)v14 + Src[2] > v7 )
      {
        if ( v12 < 0x10 )
          v20 = Src;
        else
          v20 = (_QWORD *)*Src;
        std::string::assign((const void **)Src, (const void **)Src, v7 - (_QWORD)v20, v3);
        goto LABEL_24;
      }
    }
  }
  if ( Src[3] >= v3 )
  {
    if ( !v3 )
    {
      Src[2] = 0LL;
      if ( Src[3] < 0x10uLL )
        v21 = Src;
      else
        v21 = (_BYTE *)*Src;
      *v21 = 0;
      goto LABEL_24;
    }
  }
  else
  {
    std::string::_Copy((const void **)Src, v3, Src[2]);
    if ( !v3 )
      goto LABEL_24;
  }
  if ( Src[3] < 0x10uLL )
    goto LABEL_28;
  v15 = (_BYTE *)*Src;
LABEL_19:
  if ( v3 )
    memcpy_0(v15, (const void *)v7, v3);
  Src[2] = v3;
  if ( Src[3] < 0x10uLL )
    v16 = Src;
  else
    v16 = (_QWORD *)*Src;
  *((_BYTE *)v16 + v3) = 0;
LABEL_24:
  v17 = Srca;
  if ( Srca )
  {
    v18 = GetProcessHeap();
    HeapFree(v18, 0, v17);
  }
  return Src;
}
