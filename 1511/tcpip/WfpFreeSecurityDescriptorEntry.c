/*
 * XREFs of WfpFreeSecurityDescriptorEntry @ 0x1C0141E48
 * Callers:
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C014275C (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C0142CA4 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpVpnAppTriggerUninit @ 0x1C0143450 (WfpVpnAppTriggerUninit.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 */

unsigned __int64 __fastcall WfpFreeSecurityDescriptorEntry(void **a1)
{
  void **v1; // rdi
  void **v3; // rax
  void **v4; // rdx
  void ***v5; // rcx
  void **v7; // [rsp+30h] [rbp+8h] BYREF
  void **v8; // [rsp+38h] [rbp+10h] BYREF

  v7 = a1;
  v1 = (void **)*a1;
  if ( *a1 != a1 )
  {
    do
    {
      v3 = v1;
      v1 = (void **)*v1;
      v8 = v3;
      v4 = (void **)*v3;
      v5 = (void ***)v3[1];
      if ( *((void ***)*v3 + 1) != v3 || *v5 != v3 )
        __fastfail(3u);
      *v5 = v4;
      v4[1] = v5;
      WfpPoolFree((void **)&v8);
    }
    while ( v1 != a1 );
  }
  if ( a1[2] )
    WfpPoolFree(a1 + 2);
  if ( a1[3] )
    WfpPoolFree(a1 + 3);
  return WfpPoolFree((void **)&v7);
}
