/*
 * XREFs of ?Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z @ 0x180147330
 * Callers:
 *     <none>
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x180007860 (--_U@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x180019D6D (memcpy_0.c)
 *     WPP_SF_ @ 0x180145EBC (WPP_SF_.c)
 *     WPP_SF_D @ 0x180146270 (WPP_SF_D.c)
 */

__int64 __fastcall CMemoryByteStream::Write(
        CMemoryByteStream *this,
        void *a2,
        unsigned int a3,
        unsigned int *a4,
        void *a5)
{
  unsigned int *v5; // r12
  unsigned int v6; // r15d
  CMemoryByteStream *v7; // rsi
  unsigned int v8; // edi
  CString *v9; // rcx
  unsigned __int16 v10; // dx
  unsigned int v11; // eax
  unsigned int v12; // ecx
  _QWORD *v13; // r13
  unsigned int v14; // ebx
  unsigned int v15; // eax
  void *v16; // r14
  const void *v17; // rdx
  size_t v18; // r8
  unsigned int v19; // ecx
  int v21; // [rsp+20h] [rbp-58h]
  void *v22; // [rsp+28h] [rbp-50h]
  _QWORD *v23; // [rsp+30h] [rbp-48h]

  v5 = a4;
  v6 = a3;
  v7 = this;
  v8 = 0;
  if ( !a2 )
  {
    v8 = -2147024809;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v10 = 17;
LABEL_5:
      WPP_SF_(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_bb1dcd4e2018398a047599c706cdc811_Traceguids);
      return v8;
    }
    return v8;
  }
  if ( !*((_DWORD *)this + 7) )
  {
    v11 = *((_DWORD *)this + 6);
    v12 = v11 + a3;
    if ( v11 + a3 < v11 )
    {
      v8 = -2147024785;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v10 = 19;
        goto LABEL_5;
      }
      return v8;
    }
    v13 = (_QWORD *)((char *)v7 + 8);
    v23 = (_QWORD *)((char *)v7 + 8);
    if ( *((_QWORD *)v7 + 1) && *((_DWORD *)v7 + 5) >= v12 )
    {
LABEL_36:
      memcpy_0((void *)(*v13 + *((unsigned int *)v7 + 6)), a2, v6);
      *((_DWORD *)v7 + 6) += v6;
      v19 = *((_DWORD *)v7 + 4);
      if ( *((_DWORD *)v7 + 6) > v19 )
        v19 = *((_DWORD *)v7 + 6);
      *((_DWORD *)v7 + 4) = v19;
      if ( v5 )
        *v5 = v6;
      return v8;
    }
    v14 = 4096;
    if ( *((_DWORD *)v7 + 5) >= 0x1000u )
    {
      v14 = *((_DWORD *)v7 + 5);
      v21 = v14;
      if ( v14 >= 0x2000001 )
      {
        v14 = v12 + 0x1000000;
        v21 = v12 + 0x1000000;
LABEL_42:
        try
        {
          v16 = operator new[](v14);
          v22 = v16;
        }
        catch ( ... )
        {
          v8 = 0;
          v7 = this;
          v5 = a4;
          v6 = a3;
          v16 = v22;
          v14 = v21;
          v13 = v23;
        }
        if ( !v16 )
        {
          v8 = -2147024882;
          if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x15u,
              (__int64)&WPP_bb1dcd4e2018398a047599c706cdc811_Traceguids,
              v14);
          return v8;
        }
        v17 = (const void *)*((_QWORD *)v7 + 1);
        if ( v17 )
        {
          v18 = v14;
          if ( *((_DWORD *)v7 + 4) < v14 )
            v18 = *((unsigned int *)v7 + 4);
          memcpy_0(v16, v17, v18);
          operator delete(*((void **)v7 + 1));
        }
        *((_QWORD *)v7 + 1) = v16;
        *((_DWORD *)v7 + 5) = v14;
        goto LABEL_36;
      }
    }
    else
    {
      v21 = 4096;
    }
    if ( v14 < v12 )
    {
      do
      {
        v15 = 2 * v14;
        if ( v14 >= 2 * v14 )
          break;
        v14 *= 2;
        v21 = v15;
      }
      while ( v15 < v12 );
      if ( v14 < v12 )
      {
        v8 = -2147024882;
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v10 = 20;
          goto LABEL_5;
        }
        return v8;
      }
    }
    goto LABEL_42;
  }
  v8 = -2147024891;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    v10 = 18;
    goto LABEL_5;
  }
  return v8;
}
