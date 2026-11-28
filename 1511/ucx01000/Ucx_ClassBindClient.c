/*
 * XREFs of Ucx_ClassBindClient @ 0x1C0001EF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001268 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001330 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dddd @ 0x1C0001428 (WPP_RECORDER_SF_dddd.c)
 */

__int64 __fastcall Ucx_ClassBindClient(__int64 a1, __int64 a2)
{
  PDEVICE_OBJECT v4; // rcx
  unsigned int v5; // ebx
  _QWORD *v6; // rax
  _OWORD *v7; // rcx
  _QWORD *PoolWithTag; // rax
  int v10; // [rsp+28h] [rbp-30h]
  int v11; // [rsp+28h] [rbp-30h]
  int v12; // [rsp+30h] [rbp-28h]
  int v13; // [rsp+38h] [rbp-20h]
  int v14; // [rsp+40h] [rbp-18h]

  v4 = WPP_GLOBAL_Control;
  v5 = 0;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      8u,
      0x18u,
      (__int64)&WPP_8549d7212b1a20ac803bc15872e7cbf9_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  v6 = *(_QWORD **)(a1 + 48);
  if ( !v6 )
  {
    WPP_RECORDER_SF_(
      (__int64)v4->DeviceExtension,
      2u,
      8u,
      0x19u,
      (__int64)&WPP_8549d7212b1a20ac803bc15872e7cbf9_Traceguids);
    return (unsigned int)-1073741811;
  }
  *v6 = 0LL;
  if ( *(_QWORD *)(a1 + 16) != qword_1C001F17C )
  {
    v14 = *(_DWORD *)(a1 + 20);
    v13 = *(_DWORD *)(a1 + 16);
    v12 = HIDWORD(qword_1C001F17C);
    v11 = qword_1C001F17C;
    WPP_RECORDER_SF_dddd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      8u,
      0x1Au,
      (__int64)&WPP_8549d7212b1a20ac803bc15872e7cbf9_Traceguids,
      v11,
      v12,
      v13,
      v14);
    return (unsigned int)-1073741811;
  }
  if ( *(_DWORD *)(a1 + 40) != 22 )
  {
    v10 = 22;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      8u,
      0x1Bu,
      (__int64)&WPP_8549d7212b1a20ac803bc15872e7cbf9_Traceguids,
      v10);
    return (unsigned int)-1073741811;
  }
  v7 = *(_OWORD **)(a1 + 32);
  *v7 = *(_OWORD *)&off_1C001D6D0;
  v7[1] = *((_OWORD *)&off_1C001D6D0 + 1);
  v7[2] = *((_OWORD *)&off_1C001D6D0 + 2);
  v7[3] = *((_OWORD *)&off_1C001D6D0 + 3);
  v7[4] = *((_OWORD *)&off_1C001D6D0 + 4);
  v7[5] = *((_OWORD *)&off_1C001D6D0 + 5);
  v7[6] = *((_OWORD *)&off_1C001D6D0 + 6);
  v7 += 8;
  *(v7 - 1) = *((_OWORD *)&off_1C001D6D0 + 7);
  *v7 = *((_OWORD *)&off_1C001D6D0 + 8);
  v7[1] = *((_OWORD *)&off_1C001D6D0 + 9);
  v7[2] = *((_OWORD *)&off_1C001D6D0 + 10);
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
      0x1Cu,
      (__int64)&WPP_8549d7212b1a20ac803bc15872e7cbf9_Traceguids);
    return (unsigned int)-1073741670;
  }
  return v5;
}
