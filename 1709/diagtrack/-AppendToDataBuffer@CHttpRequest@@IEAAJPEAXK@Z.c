/*
 * XREFs of ?AppendToDataBuffer@CHttpRequest@@IEAAJPEAXK@Z @ 0x180143154
 * Callers:
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x18014472C (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x180007860 (--_U@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x180019D6D (memcpy_0.c)
 *     WPP_SF_ @ 0x180145EBC (WPP_SF_.c)
 */

__int64 __fastcall CHttpRequest::AppendToDataBuffer(CHttpRequest *this, void *a2, unsigned int a3)
{
  unsigned int v3; // r12d
  const void *v4; // r13
  CHttpRequest *v5; // rbx
  unsigned int v6; // edi
  unsigned int v7; // eax
  unsigned int v8; // esi
  CString *v9; // rcx
  __int64 v10; // rdx
  _QWORD *v11; // r15
  void *v12; // r14
  const void *v13; // rdx
  void *v15; // [rsp+20h] [rbp-58h]
  char *v16; // [rsp+28h] [rbp-50h]

  v3 = a3;
  v4 = a2;
  v5 = this;
  v6 = 0;
  v7 = *((_DWORD *)this + 228);
  v8 = v7 + a3;
  if ( v7 + a3 < v7 )
  {
    v6 = -2147024785;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v10 = 126LL;
LABEL_5:
      WPP_SF_(*((_QWORD *)v9 + 2), v10, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids);
      return v6;
    }
    return v6;
  }
  v11 = (_QWORD *)((char *)this + 904);
  v16 = (char *)this + 904;
  if ( *((_QWORD *)this + 113) && v8 < *((_DWORD *)this + 229) )
  {
LABEL_19:
    memcpy_0((void *)(*v11 + *((unsigned int *)v5 + 228)), v4, v3);
    *((_DWORD *)v5 + 228) += v3;
    *(_BYTE *)(*((unsigned int *)v5 + 228) + *v11) = 0;
    return v6;
  }
  if ( v8 <= 2 * *((_DWORD *)this + 229) )
    v8 = 2 * *((_DWORD *)this + 229);
  if ( v8 + 1 >= v8 )
  {
    try
    {
      v12 = operator new[](v8 + 1);
      v15 = v12;
    }
    catch ( ... )
    {
      v6 = 0;
      v5 = this;
      v3 = a3;
      v4 = a2;
      v12 = v15;
      v11 = v16;
    }
    if ( !v12 )
      return (unsigned int)-2147024882;
    v13 = (const void *)*((_QWORD *)v5 + 113);
    if ( v13 )
    {
      memcpy_0(v12, v13, *((unsigned int *)v5 + 228));
      operator delete(*((void **)v5 + 113));
      *((_QWORD *)v5 + 113) = 0LL;
    }
    *((_QWORD *)v5 + 113) = v12;
    *((_DWORD *)v5 + 229) = v8;
    goto LABEL_19;
  }
  v6 = -2147024362;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    v10 = 127LL;
    goto LABEL_5;
  }
  return v6;
}
