/*
 * XREFs of Ucx_ClassBindClient @ 0x1C0001F90
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001288 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_LL @ 0x1C0001358 (WPP_RECORDER_SF_LL.c)
 *     WPP_RECORDER_SF_LLL @ 0x1C0001424 (WPP_RECORDER_SF_LLL.c)
 *     memmove @ 0x1C001B180 (memmove.c)
 */

__int64 __fastcall Ucx_ClassBindClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  PDEVICE_OBJECT v6; // rcx
  unsigned int v7; // ebx
  _QWORD *v8; // rax
  unsigned __int16 v9; // r9
  int v10; // eax
  __int64 v11; // rdx
  _QWORD *PoolWithTag; // rax
  int v14; // [rsp+20h] [rbp-28h]

  v6 = WPP_GLOBAL_Control;
  v7 = 0;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      8u,
      0x1Bu,
      (__int64)&WPP_3da1440468fc37db3b626f2e7f6c6b6a_Traceguids);
    v6 = WPP_GLOBAL_Control;
  }
  v8 = *(_QWORD **)(a1 + 48);
  if ( !v8 )
  {
    WPP_RECORDER_SF_(
      (__int64)v6->DeviceExtension,
      2u,
      8u,
      0x1Cu,
      (__int64)&WPP_3da1440468fc37db3b626f2e7f6c6b6a_Traceguids);
    return (unsigned int)-1073741811;
  }
  *v8 = 0LL;
  if ( *(_DWORD *)(a1 + 16) != dword_1C0020084 )
  {
    v9 = 24;
LABEL_8:
    WPP_RECORDER_SF_LL((__int64)WPP_GLOBAL_Control->DeviceExtension, a2, a3, v9, v14);
    return (unsigned int)-1073741811;
  }
  if ( *(_DWORD *)(a1 + 20) == 1 || *(_DWORD *)(a1 + 20) == 2 )
  {
    v10 = 22;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 20) != 3 )
    {
      v9 = 25;
      goto LABEL_8;
    }
    v10 = 23;
  }
  v11 = *(unsigned int *)(a1 + 40);
  if ( (_DWORD)v11 != v10 )
  {
    WPP_RECORDER_SF_LLL((__int64)WPP_GLOBAL_Control->DeviceExtension, v11, a3, a4, v14);
    return (unsigned int)-1073741811;
  }
  memmove(*(void **)(a1 + 32), &off_1C0020138, 8 * v11);
  PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 0x10uLL, 0x44434855u);
  if ( PoolWithTag )
  {
    *(_DWORD *)PoolWithTag = 16;
    PoolWithTag[1] = a2;
    **(_QWORD **)(a1 + 48) = PoolWithTag;
  }
  else
  {
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      8u,
      0x1Du,
      (__int64)&WPP_3da1440468fc37db3b626f2e7f6c6b6a_Traceguids);
    return (unsigned int)-1073741670;
  }
  return v7;
}
