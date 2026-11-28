/*
 * XREFs of IppUninitializeNeighbor @ 0x1C008BC10
 * Callers:
 *     IppDereferenceAndPruneNeighbor @ 0x1C0028BFC (IppDereferenceAndPruneNeighbor.c)
 *     IppResetNeighborUnderLock @ 0x1C008BBA0 (IppResetNeighborUnderLock.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C00A17A0 (IppDeleteNeighborsUnderNSLock.c)
 * Callees:
 *     TtStopTimer @ 0x1C008B8A0 (TtStopTimer.c)
 *     IppDropWaitQueue @ 0x1C00B7D60 (IppDropWaitQueue.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C013850C (IppInspectNeighborDiscoveryComplete.c)
 *     IppRemoveNeighborFromNSQueue @ 0x1C015815C (IppRemoveNeighborFromNSQueue.c)
 */

/*
 * Hex-Rays decompilation failed for IppUninitializeNeighbor @ 0x1C008BC10
 * Reason: Hex-Rays returned no pseudocode for 0x1C008BC10
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C008BC10: mov     [rsp+arg_0], rbx
 * 00000001C008BC15: push    rdi
 * 00000001C008BC16: sub     rsp, 20h
 * 00000001C008BC1A: mov     rdi, [rcx+8]
 * 00000001C008BC1E: lea     rdx, [rcx+48h]
 * 00000001C008BC22: mov     rbx, rcx
 * 00000001C008BC25: cmp     [rdx], rdx
 * 00000001C008BC28: jnz     short loc_1C008BC50
 * 00000001C008BC2A: mov     r9, [rbx+60h]
 * 00000001C008BC2E: test    r9, r9
 * 00000001C008BC31: jnz     loc_1C00F031A
 * 00000001C008BC37: test    byte ptr [rbx+45h], 10h
 * 00000001C008BC3B: jnz     loc_1C00F036F
 * 00000001C008BC41: and     byte ptr [rbx+45h], 0BFh
 * 00000001C008BC45: mov     rbx, [rsp+28h+arg_0]
 * 00000001C008BC4A: add     rsp, 20h
 * 00000001C008BC4E: pop     rdi
 * 00000001C008BC4F: retn
 * 00000001C008BC50: mov     rcx, [rdi+140h]
 * 00000001C008BC57: call    TtStopTimer
 * 00000001C008BC5C: mov     rcx, rbx
 * 00000001C008BC5F: mov     byte ptr [rbx+47h], 0
 * 00000001C008BC63: call    IppRemoveNeighborFromNSQueue
 * 00000001C008BC68: jmp     short loc_1C008BC2A
 * 00000001C00F031A: and     qword ptr [rbx+60h], 0
 * 00000001C00F031F: mov     rcx, 0FFFFF78000000008h
 * 00000001C00F0329: mov     byte ptr [rbx+46h], 0
 * 00000001C00F032D: mov     rax, 346DC5D63886594Bh
 * 00000001C00F0337: mov     rcx, [rcx]
 * 00000001C00F033A: mul     rcx
 * 00000001C00F033D: mov     rax, 624DD2F1A9FBE77h
 * 00000001C00F0347: mov     rcx, rdi
 * 00000001C00F034A: mov     r8, rdx
 * 00000001C00F034D: shr     r8, 0Bh
 * 00000001C00F0351: mul     r8
 * 00000001C00F0354: sub     r8, rdx
 * 00000001C00F0357: shr     r8, 1
 * 00000001C00F035A: add     r8, rdx
 * 00000001C00F035D: mov     rdx, r9
 * 00000001C00F0360: shr     r8, 8
 * 00000001C00F0364: call    IppDropWaitQueue
 * 00000001C00F0369: nop
 * 00000001C00F036A: jmp     loc_1C008BC37
 * 00000001C00F036F: xor     edx, edx
 * 00000001C00F0371: mov     rcx, rbx
 * 00000001C00F0374: call    IppInspectNeighborDiscoveryComplete
 * 00000001C00F0379: and     byte ptr [rbx+45h], 0EFh
 * 00000001C00F037D: jmp     loc_1C008BC41
 */
